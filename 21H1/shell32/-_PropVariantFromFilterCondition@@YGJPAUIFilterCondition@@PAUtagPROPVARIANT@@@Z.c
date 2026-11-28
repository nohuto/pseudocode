/*
 * XREFs of ?_PropVariantFromFilterCondition@@YGJPAUIFilterCondition@@PAUtagPROPVARIANT@@@Z @ 0x69A22C11
 * Callers:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPropertyTypeFlags@@YG?AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z @ 0x698BE44C (-GetPropertyTypeFlags@@YG-AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __fastcall _PropVariantFromFilterCondition(int a1, int a2)
{
  HRESULT v3; // edi
  int v4; // ebx
  size_t v6; // [esp+28h] [ebp-6Ch]
  struct _GUID *v7; // [esp+2Ch] [ebp-68h]
  enum tagCONDITION_OPERATION *v8; // [esp+2Ch] [ebp-68h]
  void **v9; // [esp+30h] [ebp-64h]
  void **v10; // [esp+30h] [ebp-64h]
  struct tagPROPVARIANT *v11; // [esp+30h] [ebp-64h]
  int StackCookie_4; // [esp+3Ch] [ebp-58h]
  void *v14; // [esp+40h] [ebp-54h] BYREF
  struct _tagpropertykey ppv; // [esp+44h] [ebp-50h] BYREF
  int v16; // [esp+58h] [ebp-3Ch]
  int v17; // [esp+5Ch] [ebp-38h]
  int v18; // [esp+60h] [ebp-34h]
  PROPERTYKEY Buf2; // [esp+68h] [ebp-2Ch] BYREF
  _DWORD Buf1[5]; // [esp+7Ch] [ebp-18h] BYREF

  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a1 + 44))(*(_DWORD *)(*(_DWORD *)a1 + 44), a1, &v14);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int8 *))(*(_DWORD *)v14 + 32))(
           *(_DWORD *)(*(_DWORD *)v14 + 32),
           v14,
           &ppv.fmtid.Data4[4]);
    if ( v3 >= 0 )
    {
      if ( *(_DWORD *)&ppv.fmtid.Data4[4] == 1 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, int, PROPERTYKEY *))(*(_DWORD *)a1 + 40))(
               *(_DWORD *)(*(_DWORD *)a1 + 40),
               a1,
               &Buf2);
        if ( v3 >= 0 )
        {
          StackCookie_4 = GetPropertyTypeFlags(&Buf2, 1) & 1;
          v3 = CMultipleValues_CreateInstance(&Buf2, 0, &_GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &ppv, v7, v9);
          if ( v3 >= 0 )
          {
            v3 = (*(int (__thiscall **)(_DWORD, void *, GUID *, unsigned __int8 *))(*(_DWORD *)v14 + 36))(
                   *(_DWORD *)(*(_DWORD *)v14 + 36),
                   v14,
                   &_GUID_00000100_0000_0000_c000_000000000046,
                   ppv.fmtid.Data4);
            if ( v3 >= 0 )
            {
              v4 = 0;
              do
              {
                if ( v4
                  || SHNextObjectFromEnumUnknown(
                       (int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       *(int *)ppv.fmtid.Data4,
                       (struct IEnumUnknown *)&ppv.fmtid.Data2,
                       (const struct _GUID *)HIDWORD(v6),
                       v10) < 0 )
                {
                  break;
                }
                ppv.pid = 0;
                v16 = 0;
                v17 = 0;
                v18 = 0;
                v3 = SHGetComparisonInfo(
                       Buf1,
                       *(_DWORD ***)&ppv.fmtid.Data2,
                       0,
                       (struct _tagpropertykey *)&ppv.pid,
                       v8,
                       v11);
                if ( v3 >= 0 )
                {
                  if ( Buf1[4] == Buf2.pid )
                  {
                    LODWORD(v6) = 16;
                    if ( !memcmp(Buf1, &Buf2, v6) )
                    {
                      v3 = (*(int (__thiscall **)(_DWORD, unsigned int, DWORD *))(*(_DWORD *)ppv.fmtid.Data1 + 36))(
                             *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 36),
                             ppv.fmtid.Data1,
                             &ppv.pid);
                      v4 = StackCookie_4 ^ 1;
                    }
                  }
                  PropVariantClear((PROPVARIANT *)&ppv.pid);
                }
                (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&ppv.fmtid.Data2 + 8))(
                  *(_DWORD *)(**(_DWORD **)&ppv.fmtid.Data2 + 8),
                  *(_DWORD *)&ppv.fmtid.Data2);
              }
              while ( v3 >= 0 );
              (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)ppv.fmtid.Data4 + 8))(
                *(_DWORD *)(**(_DWORD **)ppv.fmtid.Data4 + 8),
                *(_DWORD *)ppv.fmtid.Data4);
              if ( v3 >= 0 )
                v3 = (*(int (__thiscall **)(_DWORD, unsigned int, int))(*(_DWORD *)ppv.fmtid.Data1 + 20))(
                       *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 20),
                       ppv.fmtid.Data1,
                       a2);
            }
            (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)ppv.fmtid.Data1 + 8))(
              *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 8),
              ppv.fmtid.Data1);
          }
        }
      }
      else if ( *(_DWORD *)&ppv.fmtid.Data4[4] == 3 )
      {
        v3 = SHGetComparisonInfo(
               0,
               (_DWORD **)v14,
               0,
               (struct _tagpropertykey *)a2,
               (enum tagCONDITION_OPERATION *)v7,
               (struct tagPROPVARIANT *)v9);
      }
      else
      {
        v3 = -2147467259;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return v3;
}
