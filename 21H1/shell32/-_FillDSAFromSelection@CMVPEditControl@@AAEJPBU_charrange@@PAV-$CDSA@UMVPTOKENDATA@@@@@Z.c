/*
 * XREFs of ?_FillDSAFromSelection@CMVPEditControl@@AAEJPBU_charrange@@PAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x69B3B5ED
 * Callers:
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UAGJPAU_charrange@@KPAPAUIDataObject@@@Z @ 0x69B39310 (-GetClipboardData@CMVPRichEditOleCallback@@UAGJPAU_charrange@@KPAPAUIDataObject@@@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ @ 0x69B3B566 (-_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z @ 0x69B390AE (-CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z.c)
 *     ?Release@CMVPToken@@UAGKXZ @ 0x69B3A770 (-Release@CMVPToken@@UAGKXZ.c)
 */

int __thiscall CMVPEditControl::_FillDSAFromSelection(_DWORD *this, _DWORD *a2, HDSA *a3)
{
  int appended; // edi
  int v4; // eax
  int v5; // ebx
  int (__thiscall *v6)(_DWORD, _DWORD, int, int *, int); // ecx
  int v7; // ecx
  size_t v9; // [esp+8h] [ebp-74h]
  int v10; // [esp+8h] [ebp-74h]
  int v12; // [esp+24h] [ebp-58h]
  CMVPToken *v13; // [esp+28h] [ebp-54h] BYREF
  int v14; // [esp+2Ch] [ebp-50h] BYREF
  int v15; // [esp+30h] [ebp-4Ch]
  void *v16; // [esp+44h] [ebp-38h]
  LPVOID pv; // [esp+64h] [ebp-18h] BYREF
  LPVOID v18; // [esp+68h] [ebp-14h]

  appended = 0;
  v10 = this[59];
  v4 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 16))(*(_DWORD *)(*(_DWORD *)v10 + 16), v10);
  v12 = v4;
  v5 = 0;
  do
  {
    if ( v5 >= v4 )
      break;
    LODWORD(v9) = 56;
    memset(&v14, 0, v9);
    v14 = 56;
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, int, int *, int))(*(_DWORD *)this[59] + 24);
    appended = v6(v6, this[59], v5, &v14, 1);
    if ( appended >= 0 )
    {
      if ( *a2 <= v15 && v15 < a2[1] )
      {
        appended = (**(int (__thiscall ***)(_DWORD, void *, GUID *, CMVPToken **))v16)(
                     **(_DWORD **)v16,
                     v16,
                     &_GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                     &v13);
        if ( appended >= 0 )
        {
          appended = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)&pv, (CMVPToken *)((char *)v13 + 12));
          if ( appended >= 0 )
          {
            appended = CDSA_Base<_tagpropertykey>::AppendItem(a3, &pv, v7);
            if ( appended < 0 )
            {
              CoTaskMemFree(pv);
              pv = 0;
              CoTaskMemFree(v18);
              v18 = 0;
            }
          }
          CMVPToken::Release(v13);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
    v4 = v12;
    ++v5;
  }
  while ( appended >= 0 );
  return appended;
}
