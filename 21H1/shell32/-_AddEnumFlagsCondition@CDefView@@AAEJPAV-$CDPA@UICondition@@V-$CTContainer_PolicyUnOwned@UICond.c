/*
 * XREFs of ?_AddEnumFlagsCondition@CDefView@@AAEJPAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x69A47B67
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AAEJPAUIItemFilter@@PAPAUICondition@@PAU_tagpropertykey@@@Z @ 0x699269AA (-_BuildConditionForCollection@CDefView@@AAEJPAUIItemFilter@@PAPAUICondition@@PAU_tagpropertykey@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPAUParserForResID@@PAH@Z @ 0x698C2458 (-AppendPtr@-$CDPA_Base@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPA.c)
 *     ?_GetEnumFlags@CDefView@@AAEKXZ @ 0x69948A3F (-_GetEnumFlags@CDefView@@AAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateAttribCondition@CDefView@@AAEJPAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@ABU_GUID@@PAPAX@Z @ 0x69A49B26 (-_CreateAttribCondition@CDefView@@AAEJPAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@ABU_GUID.c)
 *     _ShowSuperHidden@0 @ 0x69A679B4 (_ShowSuperHidden@0.c)
 */

HRESULT __thiscall CDefView::_AddEnumFlagsCondition(CDefView *this, HDPA *a2)
{
  HDPA *v2; // esi
  HRESULT appended; // edi
  int v5; // ecx
  char EnumFlags; // bl
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  LPVOID ppv; // [esp+10h] [ebp-Ch] BYREF
  void *p; // [esp+14h] [ebp-8h] BYREF

  v2 = a2;
  appended = CoCreateInstance(
               &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0,
               1u,
               &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               &ppv);
  if ( appended >= 0 )
  {
    EnumFlags = CDefView::_GetEnumFlags(this);
    if ( EnumFlags < 0 )
    {
      if ( ShowSuperHidden() )
        goto LABEL_10;
      v7 = CDefView::_CreateAttribCondition(ppv, 528384, 1, v9, &p);
    }
    else
    {
      v7 = CDefView::_CreateAttribCondition(ppv, 0x80000, 1, v5, &p);
    }
    appended = v7;
    if ( v7 < 0 )
    {
LABEL_16:
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      return appended;
    }
    appended = CDPA_Base<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::AppendPtr(a2, p, v8);
    if ( appended >= 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
    v2 = a2;
LABEL_10:
    if ( appended >= 0 && (EnumFlags & 0x60) != 0x60 )
    {
      appended = CDefView::_CreateAttribCondition(ppv, 0x20000000, (EnumFlags & 0x20) == 0, v9, &p);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::AppendPtr(v2, p, v10);
        if ( appended >= 0 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
      }
    }
    goto LABEL_16;
  }
  return appended;
}
