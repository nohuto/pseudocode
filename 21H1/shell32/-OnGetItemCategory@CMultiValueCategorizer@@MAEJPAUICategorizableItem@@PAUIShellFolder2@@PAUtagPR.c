/*
 * XREFs of ?OnGetItemCategory@CMultiValueCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A82F30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z @ 0x69A83D72 (-_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z.c)
 */

HRESULT __thiscall CMultiValueCategorizer::OnGetItemCategory(
        CMultiValueCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *ppropvar)
{
  HRESULT inited; // edi
  int v5; // edx
  HRESULT v6; // eax
  const struct _GUID *v8; // [esp+14h] [ebp-858h]
  void **v9; // [esp+18h] [ebp-854h]
  int StackCookie; // [esp+20h] [ebp-84Ch]
  struct _tagpropertykey ppv; // [esp+28h] [ebp-844h] BYREF
  PROPVARIANT ppropvarVector; // [esp+44h] [ebp-828h] BYREF
  PROPVARIANT pvar; // [esp+54h] [ebp-818h] BYREF
  WCHAR pwszText[1026]; // [esp+64h] [ebp-808h] BYREF

  ppropvar->vt = 19;
  ppropvar->lVal = -10;
  inited = (*(int (__thiscall **)(_DWORD, struct ICategorizableItem *, char *, PROPVARIANT *))(*(_DWORD *)a2 + 12))(
             *(_DWORD *)(*(_DWORD *)a2 + 12),
             a2,
             (char *)this + 12,
             &pvar);
  if ( inited >= 0 )
  {
    inited = CMultipleValues_CreateInstance(
               &PKEY_Null,
               &pvar,
               &_GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
               &ppv,
               v8,
               v9);
    if ( inited >= 0 )
    {
      inited = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned __int16 *))(*(_DWORD *)ppv.fmtid.Data1 + 48))(
                 *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 48),
                 ppv.fmtid.Data1,
                 &ppv.fmtid.Data2);
      if ( inited >= 0 )
      {
        if ( *(_DWORD *)&ppv.fmtid.Data2 )
        {
          inited = InitPropVariantFromUInt32Vector(0, *(ULONG *)&ppv.fmtid.Data2, ppropvar);
          if ( inited >= 0 )
          {
            ppropvar->lVal = 0;
            v5 = 0;
            StackCookie = 0;
            do
            {
              if ( v5 >= *(int *)&ppv.fmtid.Data2 )
                break;
              inited = (*(int (__thiscall **)(_DWORD, unsigned int, int, unsigned __int8 *))(*(_DWORD *)ppv.fmtid.Data1
                                                                                           + 44))(
                         *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 44),
                         ppv.fmtid.Data1,
                         v5,
                         &ppv.fmtid.Data4[4]);
              if ( inited >= 0 )
              {
                inited = InitPropVariantVectorFromPropVariant(
                           (const PROPVARIANT *const)&ppv.fmtid.Data4[4],
                           &ppropvarVector);
                if ( inited >= 0 )
                {
                  v6 = PSFormatForDisplay(
                         (const PROPERTYKEY *const)((char *)this + 12),
                         &ppropvarVector,
                         PDFF_DEFAULT,
                         pwszText,
                         0x400u);
                  inited = v6;
                  if ( v6 >= 0 || v6 == -2147024774 )
                  {
                    if ( pwszText[0] )
                    {
                      inited = CDetailCategorizer::_AddCategory(
                                 this,
                                 pwszText,
                                 (const struct tagPROPVARIANT *)&ppv.fmtid.Data4[4],
                                 (unsigned int *)ppv.fmtid.Data4);
                      if ( inited >= 0 )
                        *(_DWORD *)(ppropvar->hVal.HighPart + 4 * ppropvar->lVal++) = *(_DWORD *)ppv.fmtid.Data4;
                    }
                  }
                  PropVariantClear(&ppropvarVector);
                }
                PropVariantClear((PROPVARIANT *)&ppv.fmtid.Data4[4]);
              }
              v5 = ++StackCookie;
            }
            while ( inited >= 0 );
            if ( !ppropvar->lVal )
              inited = -2147467259;
            if ( inited < 0 )
              PropVariantClear(ppropvar);
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)ppv.fmtid.Data1 + 8))(
        *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 8),
        ppv.fmtid.Data1);
    }
    PropVariantClear(&pvar);
  }
  return inited;
}
