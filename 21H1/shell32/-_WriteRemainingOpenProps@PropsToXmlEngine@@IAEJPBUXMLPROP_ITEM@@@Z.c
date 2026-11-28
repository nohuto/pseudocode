/*
 * XREFs of ?_WriteRemainingOpenProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50D95
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50EF4 (-_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@AAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x69C4F096 (-_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@AAV-$CDPA@$$CBGV-$CTC.c)
 *     ?_CollectWrittenNamedProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@AAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x69C4F0F6 (-_CollectWrittenNamedProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@AAV-$CDPA@$$CBGV-$CTContainer_.c)
 *     ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z @ 0x69C50A52 (-_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z.c)
 */

int __thiscall PropsToXmlEngine::_WriteRemainingOpenProps(PropsToXmlEngine *this, const struct XMLPROP_ITEM *a2)
{
  _DWORD *v3; // edi
  int v4; // esi
  struct _DPA *v5; // eax
  _DWORD *i; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned int *); // ecx
  unsigned int j; // edx
  int (__thiscall *v9)(_DWORD, _DWORD, unsigned int, void **); // ecx
  UINT v11; // [esp+0h] [ebp-34h]
  unsigned int v12; // [esp+10h] [ebp-24h]
  void *pFind; // [esp+18h] [ebp-1Ch] BYREF
  unsigned int v14; // [esp+1Ch] [ebp-18h] BYREF
  HDPA hdpa[5]; // [esp+20h] [ebp-14h] BYREF

  v3 = *(_DWORD **)this;
  v4 = 0;
  while ( !v3[7] )
    v3 = (_DWORD *)*v3;
  if ( v3[5] )
  {
    hdpa[4] = 0;
    v5 = DPA_Create(10);
    hdpa[0] = v5;
    if ( v5 )
    {
      for ( i = *(_DWORD **)this; !i[7]; i = (_DWORD *)*i )
        ;
      v4 = PropsToXmlEngine::_CollectExplicitlyMappedNamedProps(this, i[1], hdpa);
      if ( v4 >= 0 )
      {
        v4 = PropsToXmlEngine::_CollectWrittenNamedProps((int)this, v4, (int)a2, hdpa);
        if ( v4 >= 0 )
        {
          v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)v3[5] + 20);
          v4 = v7(v7, v3[5], &v14);
          for ( j = 0; ; j = v12 + 1 )
          {
            v12 = j;
            if ( v4 < 0 || j >= v14 )
              break;
            v9 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, void **))(*(_DWORD *)v3[5] + 24);
            v4 = v9(v9, v3[5], j, &pFind);
            if ( v4 >= 0 )
            {
              if ( g_pfn_DPA_Search(hdpa[0], pFind, 0, (PFNDACOMPARE)_CompareStr, 0LL, v11) < 0 )
                v4 = PropsToXmlEngine::_WriteNode((struct CXPContext **)this, a2, (unsigned __int16 *)pFind, 0, 0, 1);
              SysFreeString((BSTR)pFind);
            }
          }
        }
      }
      v5 = hdpa[0];
    }
    else
    {
      v4 = -2147024882;
    }
    if ( v5 )
      CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(hdpa);
  }
  return v4;
}
