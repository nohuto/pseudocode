/*
 * XREFs of ?CloneSharableItemDescriptor@@YGJPBUSHARABLE_ITEM_DESCRIPTOR@@PAU1@@Z @ 0x103685DC
 * Callers:
 *     ?CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPBUSHARABLE_ITEM_DESCRIPTOR@@PAUSHARING_ACTIVATION_INFO@@@Z @ 0x10368757 (-CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?FreeSharableItemDescriptor@@YGXPAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x103689AA (-FreeSharableItemDescriptor@@YGXPAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 */

int __fastcall CloneSharableItemDescriptor(unsigned __int16 **a1, unsigned __int16 **a2)
{
  unsigned __int16 *v4; // esi
  int v5; // ecx
  signed int v7; // esi
  unsigned __int16 *v8; // ecx
  _WORD *v9; // edx
  unsigned __int16 *v11; // edx
  unsigned __int16 *v12; // ecx
  struct SHARABLE_ITEM_DESCRIPTOR *v15; // [esp+0h] [ebp-10h]

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v4 = *a1;
  v5 = (int)(*a1 + 1);
  while ( *v4++ )
    ;
  v7 = _AllocStringWorker<CTCoAllocPolicy>(*a1, ((int)v4 - v5) >> 1, v5, a2);
  if ( v7 < 0 )
    goto LABEL_12;
  v8 = a1[2];
  v9 = v8 + 1;
  while ( *v8++ )
    ;
  v7 = _AllocStringWorker<CTCoAllocPolicy>(a1[2], v8 - v9, v8 - v9, a2 + 2);
  if ( v7 < 0 )
    goto LABEL_12;
  v11 = a1[1];
  if ( v11 )
  {
    v12 = a1[1];
    while ( *v12++ )
      ;
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v11, v12 - (v11 + 1), v12 - (v11 + 1), a2 + 1);
  }
  if ( v7 < 0 )
LABEL_12:
    FreeSharableItemDescriptor(v15);
  return v7;
}
