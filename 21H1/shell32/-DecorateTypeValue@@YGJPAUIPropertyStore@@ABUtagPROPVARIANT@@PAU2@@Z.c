/*
 * XREFs of ?DecorateTypeValue@@YGJPAUIPropertyStore@@ABUtagPROPVARIANT@@PAU2@@Z @ 0x69BED10C
 * Callers:
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IAEK_NKHPBG11PAVDUIXmlParser@DirectUI@@@Z @ 0x69BED9B3 (-_AddTitle@CPreviewTitleAreaWorkItem@@IAEK_NKHPBG11PAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendTextToPropertyVariantLocalized@@YGJHHABUtagPROPVARIANT@@PAU1@@Z @ 0x69BECFF4 (-AppendTextToPropertyVariantLocalized@@YGJHHABUtagPROPVARIANT@@PAU1@@Z.c)
 */

int __userpurge DecorateTypeValue@<eax>(
        PROPVARIANT *a1@<edx>,
        int a2@<ecx>,
        struct IPropertyStore *a3,
        const struct tagPROPVARIANT *a4,
        struct tagPROPVARIANT *a5)
{
  int appended; // ebx
  UINT v6; // edx
  PROPVARIANT *v8; // [esp-8h] [ebp-44h]
  unsigned __int16 *v9; // [esp-4h] [ebp-40h]
  const struct tagPROPVARIANT *v10; // [esp+0h] [ebp-3Ch]
  struct tagPROPVARIANT *v11; // [esp+4h] [ebp-38h]
  PROPVARIANT propvarIn; // [esp+18h] [ebp-24h] BYREF
  ULONG pulRet[5]; // [esp+28h] [ebp-14h] BYREF

  appended = -2147467259;
  memset(&propvarIn, 0, sizeof(propvarIn));
  pulRet[4] = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         &PKEY_SFGAOFlags,
         &propvarIn) >= 0
    && PropVariantToUInt32(&propvarIn, pulRet) >= 0 )
  {
    if ( (pulRet[0] & 0x4000000) != 0 )
    {
      v9 = (unsigned __int16 *)a3;
      v8 = a1;
      if ( (pulRet[0] & 0x2000) != 0 )
        v6 = 31464;
      else
        v6 = 31462;
      goto LABEL_9;
    }
    if ( (pulRet[0] & 0x2000) != 0 )
    {
      v9 = (unsigned __int16 *)a3;
      v6 = 31463;
      v8 = a1;
LABEL_9:
      appended = AppendTextToPropertyVariantLocalized(v6, v8, v9, v10, v11);
    }
  }
  PropVariantClear(&propvarIn);
  return appended;
}
