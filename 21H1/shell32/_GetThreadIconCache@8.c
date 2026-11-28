/*
 * XREFs of _GetThreadIconCache@8 @ 0x6991ECC6
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z @ 0x6991E35C (-SaveIcon@CIconCache@@QAEJHHPAUHICON__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x6991EDE1 (-CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z.c)
 *     ?_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z @ 0x6991F2EB (-_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall GetThreadIconCache(int a1, _DWORD *a2)
{
  _DWORD *v2; // edi
  HRESULT ThreadFlags; // esi
  int v4; // ecx
  int CachedSTAObject; // eax
  void *v6; // edi
  LPVOID v7; // edx
  _DWORD **v8; // ecx
  int *v10; // [esp+0h] [ebp-1Ch]
  struct CCachedSTAObject **v11; // [esp+4h] [ebp-18h]
  void *lpMem; // [esp+10h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+14h] [ebp-8h] BYREF

  v2 = a2;
  ppv = a2;
  ThreadFlags = 1;
  v4 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  *v2 = 0;
  if ( v4 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject((unsigned int)&lpMem, v10, v11);
    ThreadFlags = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      ThreadFlags = 1;
    }
    else
    {
      v6 = lpMem;
      if ( !CachedSTAObject )
      {
        v7 = ppv;
        *(_DWORD *)ppv = 0;
        v8 = (_DWORD **)*((_DWORD *)v6 + 5);
        if ( v8 )
          ThreadFlags = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, LPVOID))**v8)(
                          **v8,
                          v8,
                          &_GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                          v7);
        else
          ThreadFlags = 1;
      }
      if ( !_InterlockedDecrement((volatile signed __int32 *)v6 + 1) )
        operator delete(v6, (const struct std::nothrow_t *)0x20);
      v2 = ppv;
    }
  }
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1, &lpMem);
    if ( ThreadFlags >= 0 )
    {
      ppv = 0;
      ThreadFlags = CoCreateInstance(
                      &_GUID_2155fee3_2419_4373_b102_6843707eb41f,
                      0,
                      1u,
                      &_GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                      &ppv);
      if ( ThreadFlags >= 0 )
        ThreadFlags = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, _DWORD *))ppv)(
                        **(_DWORD **)ppv,
                        ppv,
                        &_GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                        v2);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
    }
  }
  return ThreadFlags;
}
