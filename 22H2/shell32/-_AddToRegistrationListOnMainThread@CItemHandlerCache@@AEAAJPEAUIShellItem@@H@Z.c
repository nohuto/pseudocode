/*
 * XREFs of ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x1803E132C
 * Callers:
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803E2290 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x180076800 (SHChangeNotifyRegister.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z @ 0x1803E0B80 (-DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z.c)
 *     ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x1803E14A0 (-_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CItemHandlerCache::_AddToRegistrationListOnMainThread(CItemHandlerCache *this, IUnknown *a2, int a3)
{
  HRESULT v6; // ebx
  ULONG v7; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  __int128 pitem; // [rsp+38h] [rbp-18h] BYREF

  v6 = SHGetIDListFromObject(a2, &ppidl);
  if ( v6 >= 0 )
  {
    *(_QWORD *)&pitem = ppidl;
    DWORD2(pitem) = a3 != 0;
    v7 = SHChangeNotifyRegister(
           *((HWND *)this + 3),
           (-DWORD2(pitem) & 0x1000) + 40963,
           (-DWORD2(pitem) & 0xFFFFD1D1) + 143391,
           0x401u,
           1,
           (const SHChangeNotifyEntry *)&pitem);
    if ( v7 )
    {
      pitem = 0LL;
      DWORD2(pitem) = v7;
      v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int128 *))a2->lpVtbl[1].Release)(a2, 2147647488LL, &pitem);
      if ( v6 >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
        if ( !(unsigned int)CItemHandlerCache::_AlreadyPresentInRegistrationList(this, (struct IShellItem *)a2) )
        {
          if ( DSA_InsertItem(*((HDSA *)this + 10), 0x7FFFFFFF, &pitem) == -1 )
          {
            v6 = -2147024882;
          }
          else
          {
            v6 = 0;
            pitem = 0LL;
          }
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      }
      DSA_ClearRegistrationInfo((LPVOID *)&pitem, 0LL);
    }
    else
    {
      v6 = -2147467259;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v6;
}
