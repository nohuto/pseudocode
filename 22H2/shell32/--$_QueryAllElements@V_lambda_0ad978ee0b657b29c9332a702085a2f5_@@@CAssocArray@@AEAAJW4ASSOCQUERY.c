/*
 * XREFs of ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z @ 0x18046CF0C
 * Callers:
 *     ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x18046DC50 (-GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z.c)
 *     ?QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18046E1D0 (-QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z @ 0x18046E274 (-_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x18046E598 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_0ad978ee0b657b29c9332a702085a2f5_>(
        CAssocArray *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  int VerbElement; // ebx
  struct IAssociationElement *v8; // rsi
  __int64 v9; // rax
  const unsigned __int16 *v10; // r8
  struct IAssociationElement *v11; // rcx
  __int64 v12; // rax
  struct IAssociationElement *v13; // rcx
  struct IAssociationElement *v15; // [rsp+30h] [rbp-28h] BYREF
  struct IAssociationElement *v16; // [rsp+38h] [rbp-20h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) != 0 && (unsigned int)CAssocArray::_CacheVerb() )
  {
    VerbElement = CAssocArray::_GetVerbElement(a1, a3, &v15, &v16);
    if ( VerbElement >= 0 )
    {
      v8 = v16;
      if ( (a2 & 0x4000000) != 0 )
      {
        v9 = *(_QWORD *)v16;
        v10 = a3;
        v11 = v16;
      }
      else
      {
        v11 = v15;
        v10 = 0LL;
        v9 = *(_QWORD *)v15;
      }
      VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(v9 + 24))(
                      v11,
                      a2,
                      v10,
                      *a4);
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v15 + 16LL))(v15);
      v12 = *(_QWORD *)v8;
      v13 = v8;
LABEL_13:
      (*(void (__fastcall **)(struct IAssociationElement *))(v12 + 16))(v13);
    }
  }
  else if ( (*(int (__fastcall **)(_QWORD *, struct IAssociationElement **))(**((_QWORD **)a1 + 4) + 24LL))(
              *((_QWORD **)a1 + 4),
              &v16) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v16 + 24LL))(v16) )
    {
      if ( (*(int (__fastcall **)(struct IAssociationElement *, GUID *, struct IAssociationElement **))(*(_QWORD *)v16 + 32LL))(
             v16,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v15) >= 0 )
      {
        VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v15 + 24LL))(
                        v15,
                        a2,
                        a3,
                        *a4);
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( VerbElement >= 0 )
          break;
      }
    }
    v13 = v16;
    v12 = *(_QWORD *)v16;
    goto LABEL_13;
  }
  return (unsigned int)VerbElement;
}
