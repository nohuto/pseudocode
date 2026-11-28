/*
 * XREFs of ?_OnSetNotificationWindow@CBitBucketViewCB@@AAEJKPAUHWND__@@@Z @ 0x69AF56F6
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UAGJIIJ@Z @ 0x69AF3DD0 (-RealMessage@CBitBucketViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QAEHH@Z @ 0x698A53B7 (-Create@-$CDSA_Base@K@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CBitBucketViewCB::_OnSetNotificationWindow(CBitBucketViewCB *this, unsigned int a2, HWND a3)
{
  HDSA *v4; // esi
  int v5; // ecx
  signed int i; // ebx
  int (__thiscall *v7)(_DWORD, _DWORD, signed int, GUID *, void **); // ecx
  LPVOID pv; // [esp+28h] [ebp-1Ch] BYREF
  void *v11; // [esp+2Ch] [ebp-18h] BYREF
  SHChangeNotifyEntry pshcne; // [esp+30h] [ebp-14h] BYREF
  unsigned int v13; // [esp+38h] [ebp-Ch] BYREF
  ULONG pitem; // [esp+3Ch] [ebp-8h] BYREF

  v4 = (HDSA *)((char *)this + 44);
  if ( a3 )
  {
    if ( !*v4 )
    {
      if ( CDSA_Base<unsigned long>::Create((HDSA *)this + 11, 4) )
      {
        v5 = *((_DWORD *)this + 12);
        v13 = 0;
        if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v5 + 72))(
               *(_DWORD *)(*(_DWORD *)v5 + 72),
               v5,
               &v13) >= 0 )
        {
          for ( i = 0; i < (int)v13; ++i )
          {
            v7 = *(int (__thiscall **)(_DWORD, _DWORD, signed int, GUID *, void **))(**((_DWORD **)this + 12) + 76);
            if ( v7(v7, *((_DWORD *)this + 12), i, &_GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3, &v11) >= 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v11 + 76))(
                     *(_DWORD *)(*(_DWORD *)v11 + 76),
                     v11,
                     &pv) >= 0 )
              {
                pshcne.pidl = (LPCITEMIDLIST)pv;
                pshcne.fRecursive = 0;
                pitem = SHChangeNotifyRegister(a3, 32771, 145439, 0x4A0u, 1, &pshcne);
                if ( pitem && g_pfn_DSA_InsertItem(*((HDSA *)this + 11), 0x7FFFFFFF, &pitem) == -1 )
                  SHChangeNotifyDeregister(pitem);
                CoTaskMemFree(pv);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
            }
          }
        }
      }
    }
  }
  else
  {
    if ( *v4 )
    {
      DSA_DestroyCallback(*v4, (PFNDAENUMCALLBACK)CBitBucketViewCB::_ChangeNotifyDeregister, 0);
      *v4 = 0;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 12) + 12),
      *((_DWORD *)this + 12));
  }
  return 0;
}
