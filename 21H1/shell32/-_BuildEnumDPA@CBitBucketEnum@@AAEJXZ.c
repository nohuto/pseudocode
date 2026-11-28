/*
 * XREFs of ?_BuildEnumDPA@CBitBucketEnum@@AAEJXZ @ 0x69AF444D
 * Callers:
 *     ?Next@CBitBucketEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69AF3B90 (-Next@CBitBucketEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z @ 0x69A608EA (-UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z @ 0x69AF2837 (-DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z.c)
 *     _DPA_CreateEx@8 @ 0x69CED9F0 (_DPA_CreateEx@8.c)
 */

int __thiscall CBitBucketEnum::_BuildEnumDPA(CBitBucketEnum *this)
{
  int v2; // ebx
  HDPA v3; // eax
  int v4; // edx
  int v5; // ecx
  int (__thiscall *v6)(_DWORD, int, int, void **); // esi
  int v7; // eax
  const struct tagDELETEDITEM *v8; // esi
  struct _ITEMIDLIST_RELATIVE **v9; // eax
  int v10; // ecx
  struct _ITEMIDLIST_RELATIVE **v11; // edi
  SIZE_T v13; // [esp-8h] [ebp-3Ch]
  unsigned int v14; // [esp+0h] [ebp-34h]
  void **v15; // [esp+4h] [ebp-30h]
  int v16; // [esp+10h] [ebp-24h]
  void *v18; // [esp+18h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-18h] BYREF
  _DWORD v20[4]; // [esp+20h] [ebp-14h] BYREF
  int v21; // [esp+30h] [ebp-4h]

  v2 = 0;
  if ( !*((_DWORD *)this + 3) )
  {
    v3 = g_pfn_DPA_CreateEx(0, 0);
    *((_DWORD *)this + 3) = v3;
    if ( v3 )
    {
      v4 = *((_DWORD *)this + 5);
      if ( (v4 & 0x40) != 0 )
      {
        v5 = *((_DWORD *)this + 6);
        v18 = 0;
        v6 = *(int (__thiscall **)(_DWORD, int, int, void **))(*(_DWORD *)v5 + 60);
        if ( v6(v6, v5, v4, &v18) >= 0 )
        {
          pv = 0;
          v21 = 0;
          HIDWORD(v13) = &pv;
          LODWORD(v13) = 24;
          v7 = CTCoAllocPolicy::Alloc((IMalloc *)1, (int)v6, v13, v14, v15);
          v8 = (const struct tagDELETEDITEM *)pv;
          v2 = v7;
          v16 = v7;
          if ( v7 >= 0 )
          {
            v20[0] = 0;
            if ( !(*(int (__thiscall **)(_DWORD, void *, int, LPVOID, _DWORD *))(*(_DWORD *)v18 + 12))(
                    *(_DWORD *)(*(_DWORD *)v18 + 12),
                    v18,
                    1,
                    pv,
                    v20) )
            {
              do
              {
                if ( v20[0] != 1 )
                  break;
                v9 = CBitBucket::DataEntryToIDList(*((CBitBucket **)this + 2), v8);
                v11 = v9;
                if ( v9
                  && CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)this + 3, v9, v10) < 0 )
                {
                  CoTaskMemFree(v11);
                }
                UnInitDeletedItem((LPVOID *)v8);
              }
              while ( !(*(int (__thiscall **)(_DWORD, void *, int, const struct tagDELETEDITEM *, _DWORD *))(*(_DWORD *)v18 + 12))(
                         *(_DWORD *)(*(_DWORD *)v18 + 12),
                         v18,
                         1,
                         v8,
                         v20) );
              v2 = v16;
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
          v21 = 1;
          CoTaskMemFree(v8);
        }
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return v2;
}
