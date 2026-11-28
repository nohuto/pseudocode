/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ @ 0x69A6F768 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z @ 0x69A70186 (-_GetAppDelegate@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A703C9 (-_GetHandlerClsid@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A703FB (-_GetHandlerModule@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A70658 (-_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?IsApplicationQuery@@YG_NW4ASSOCQUERY@@@Z @ 0x698D58FB (-IsApplicationQuery@@YG_NW4ASSOCQUERY@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??$_QuerySourceAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_20f930da0e73dedfb862156e455a043d_@@@Z @ 0x6991C861 (--$_QuerySourceAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJW4ASSOCQUERY@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?QueryExists@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBG@Z @ 0x69A6F050 (-QueryExists@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBG@Z.c)
 *     ?QueryString@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F310 (-QueryString@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?_ExeFromCmd@@YGJPBGW4EvaluateSystemCommandTemplateOptions@@PAPAG@Z @ 0x69A6FFB8 (-_ExeFromCmd@@YGJPBGW4EvaluateSystemCommandTemplateOptions@@PAPAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z @ 0x69A70186 (-_GetAppDelegate@CAssocShellVerbElement@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A703FB (-_GetHandlerModule@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A70658 (-_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 */

int __stdcall CAssocShellVerbElement::QueryString(int a1, signed int a2, void *a3, unsigned __int16 **a4)
{
  int Source; // ebx
  int v5; // ecx
  _WORD *v6; // ecx
  unsigned __int16 **v9; // esi
  void *v10; // edi
  int v11; // esi
  void *v13; // [esp-4h] [ebp-40h]
  _DWORD v14[2]; // [esp+10h] [ebp-2Ch] BYREF
  CAssocShellVerbElement *v15; // [esp+18h] [ebp-24h]
  int v16; // [esp+1Ch] [ebp-20h]
  unsigned __int16 **v17; // [esp+20h] [ebp-1Ch]
  void *v18; // [esp+24h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+28h] [ebp-14h] BYREF
  int v20; // [esp+38h] [ebp-4h]

  v17 = a4;
  *a4 = 0;
  v14[1] = a4;
  v16 = a1;
  v18 = a3;
  v15 = (CAssocShellVerbElement *)(a1 - 4);
  v14[0] = a1 - 4;
  Source = CAssocElement::_QuerySourceAny<_lambda_20f930da0e73dedfb862156e455a043d_>(327680, a2, a3, v14);
  if ( Source >= 0 )
    return Source;
  if ( (*(unsigned __int8 (__thiscall **)(_DWORD))(**(_DWORD **)(a1 + 16) + 36))(*(_DWORD *)(a1 + 16))
    && !(*(unsigned __int8 (__thiscall **)(_DWORD))(**(_DWORD **)(v16 + 16) + 32))(*(_DWORD *)(v16 + 16))
    && (unsigned __int8)IsApplicationQuery(a2) )
  {
    Source = (*(int (__thiscall **)(_DWORD, int, void *, unsigned __int16 **))(**(_DWORD **)(v16 + 16) + 28))(
               *(_DWORD *)(v16 + 16),
               v5,
               v18,
               v17);
  }
  if ( Source >= 0 )
    return Source;
  if ( a2 > 34013202 )
  {
    if ( a2 == 34013210 )
      return CAssocShellVerbElement::_GetHandlerModule(v15, v17);
    if ( a2 != 34013211 )
    {
      if ( (a2 == 35061768 || a2 == 35061785)
        && !(*(unsigned __int8 (__thiscall **)(_DWORD))(**(_DWORD **)(v16 + 16) + 32))(*(_DWORD *)(v16 + 16)) )
      {
        Source = CAssocShellVerbElement::_GetAppDelegate(v15, &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v18);
        if ( Source >= 0 )
        {
          Source = (*(int (__thiscall **)(_DWORD, void *, signed int, _DWORD, unsigned __int16 **))(*(_DWORD *)v18 + 12))(
                     *(_DWORD *)(*(_DWORD *)v18 + 12),
                     v18,
                     a2,
                     0,
                     v17);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
        }
      }
      return Source;
    }
    goto LABEL_31;
  }
  switch ( a2 )
  {
    case 34013202:
      v10 = v18;
      v11 = v16;
      if ( CAssocShellVerbElement::QueryExists(v16, 33685521, v18) < 0 )
        return Source;
      return CAssocShellVerbElement::QueryString(v11, 34013184, v10, v17);
    case 33619975:
LABEL_31:
      pv[0] = 0;
      v20 = 0;
      Source = CAssocElement::QueryString(v16, 34013184, 0, pv);
      if ( Source >= 0 )
        Source = _ExeFromCmd(pv[0], a2 == 34013211, v17);
      v20 = 1;
      v13 = pv[0];
      pv[0] = 0;
      CoTaskMemFree(v13);
      return Source;
    case 33619996:
      return CAssocShellVerbElement::_GetSupportedProtocols(v15, v17);
    case 34013187:
      v9 = v17;
      Source = CAssocShellVerbElement::QueryString(v16, 33619975, 0, v17);
      if ( Source >= 0 )
      {
        PathRemoveExtensionW(*v9);
        PathStripPathW(*v9);
      }
      return Source;
    case 34013188:
      return _AllocStringWorker<CTCoAllocPolicy>(L"System", 6, 33619975, v17);
    case 34013195:
      v6 = (_WORD *)(v16 + 20);
      while ( *v6++ )
        ;
      return _AllocStringWorker<CTCoAllocPolicy>(v16 + 20, ((int)v6 - v16 - 22) >> 1, ((int)v6 - v16 - 22) >> 1, v17);
  }
  return Source;
}
