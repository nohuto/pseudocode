/*
 * XREFs of _GetPropertyFromFilterCondition@12 @ 0x69CC2C8E
 * Callers:
 *     ?GetProperties@CCategoryDescription@@UAGJPAUIPropertyStore@@@Z @ 0x69A819A0 (-GetProperties@CCategoryDescription@@UAGJPAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _GetPropertyFromLeafCondition@12 @ 0x69CC2EB5 (_GetPropertyFromLeafCondition@12.c)
 */

int __thiscall GetPropertyFromFilterCondition(void *this, _DWORD *a2)
{
  _DWORD *v2; // edi
  int PropertyFromLeafCondition; // ebx
  int v4; // edi
  size_t v6; // [esp+Ch] [ebp-74h]
  void **v7; // [esp+14h] [ebp-6Ch]
  void *v8; // [esp+24h] [ebp-5Ch] BYREF
  struct IEnumUnknown v9; // [esp+28h] [ebp-58h] BYREF
  void *v10; // [esp+2Ch] [ebp-54h] BYREF
  unsigned int v11; // [esp+30h] [ebp-50h] BYREF
  _DWORD Buf1[5]; // [esp+34h] [ebp-4Ch] BYREF
  PROPVARIANT v13; // [esp+48h] [ebp-38h] BYREF
  PROPVARIANT pvar; // [esp+58h] [ebp-28h] BYREF
  _DWORD Buf2[5]; // [esp+68h] [ebp-18h] BYREF

  v2 = a2;
  if ( a2 )
  {
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
    v2 = a2;
  }
  PropertyFromLeafCondition = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)this + 44))(
                                *(_DWORD *)(*(_DWORD *)this + 44),
                                this,
                                &v8);
  if ( PropertyFromLeafCondition >= 0 )
  {
    PropertyFromLeafCondition = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8 + 32))(
                                  *(_DWORD *)(*(_DWORD *)v8 + 32),
                                  v8,
                                  &v11);
    if ( PropertyFromLeafCondition >= 0 )
    {
      if ( v11 == 3 )
      {
        PropertyFromLeafCondition = GetPropertyFromLeafCondition(v8, 0, v2);
      }
      else if ( v11 == 1 )
      {
        PropertyFromLeafCondition = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v8 + 36))(
                                      *(_DWORD *)(*(_DWORD *)v8 + 36),
                                      v8,
                                      &_GUID_00000100_0000_0000_c000_000000000046,
                                      &v10);
        if ( PropertyFromLeafCondition >= 0 )
        {
          memset(&v13, 0, sizeof(v13));
          qmemcpy(Buf1, &PKEY_Null, sizeof(Buf1));
          v4 = Buf1[4];
          do
          {
            if ( SHNextObjectFromEnumUnknown(
                   (int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   (int)v10,
                   &v9,
                   (const struct _GUID *)HIDWORD(v6),
                   v7) < 0 )
              break;
            PropertyFromLeafCondition = GetPropertyFromLeafCondition(v9.__vftable, Buf2, &pvar);
            if ( PropertyFromLeafCondition >= 0 )
            {
              if ( v4 || (LODWORD(v6) = 16, memcmp(Buf1, &PKEY_Null, v6)) )
              {
                if ( v4 != Buf2[4] || (LODWORD(v6) = 16, memcmp(Buf1, Buf2, v6)) )
                  PropertyFromLeafCondition = -2147467259;
              }
              else
              {
                qmemcpy(Buf1, Buf2, sizeof(Buf1));
                v13 = pvar;
                memset(&pvar, 0, sizeof(pvar));
                v4 = Buf1[4];
              }
              PropVariantClear(&pvar);
            }
            (*((void (__thiscall **)(_DWORD, IEnumUnknown_vtbl *))v9.QueryInterface + 2))(
              *((_DWORD *)v9.QueryInterface + 2),
              v9.__vftable);
          }
          while ( PropertyFromLeafCondition >= 0 );
          if ( !v4 )
          {
            LODWORD(v6) = 16;
            if ( !memcmp(Buf1, &PKEY_Null, v6) )
              PropertyFromLeafCondition = -2147467259;
          }
          if ( PropertyFromLeafCondition >= 0 && a2 )
          {
            *(PROPVARIANT *)a2 = v13;
            memset(&v13, 0, sizeof(v13));
          }
          PropVariantClear(&v13);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        }
      }
      else
      {
        PropertyFromLeafCondition = -2147467259;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return PropertyFromLeafCondition;
}
