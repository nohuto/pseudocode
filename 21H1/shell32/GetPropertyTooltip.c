/*
 * XREFs of GetPropertyTooltip @ 0x698F6AAC
 * Callers:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698C019B (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@.c)
 *     ?Init@CPropertyButton@@QAEJPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x69BF7147 (-Init@CPropertyButton@@QAEJPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     GetRelatedPropertyValue @ 0x698F6B13 (GetRelatedPropertyValue.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall GetPropertyTooltip(int a1, _DWORD **a2, __int16 **a3)
{
  int v3; // esi
  __int16 *v5; // ecx
  __int16 v6; // dx
  _BYTE v7[4]; // [esp+10h] [ebp-18h] BYREF
  int v8[5]; // [esp+14h] [ebp-14h] BYREF

  v8[0] = 0;
  *a3 = 0;
  v8[4] = 0;
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
         v8);
  if ( v3 >= 0
    && (int)GetRelatedPropertyValue((unsigned int)L"System.RelatedProperty.Tooltip", a3, v7) >= 0
    && (v7[0] & 1) != 0 )
  {
    v5 = *a3;
    if ( **a3 )
    {
      v6 = **a3;
      do
      {
        if ( v6 == 59 )
        {
          if ( v5[1] == 32 )
            *v5++ = 32;
          *v5 = 10;
        }
        v6 = *++v5;
      }
      while ( *v5 );
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v8);
  return v3;
}
