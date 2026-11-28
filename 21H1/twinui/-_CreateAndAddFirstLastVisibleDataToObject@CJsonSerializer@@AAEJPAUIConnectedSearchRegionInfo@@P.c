/*
 * XREFs of ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C45F
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020C580 (-_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Js.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetVisibleItem@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CAA1 (-_CreateAndSetVisibleItem@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

int __thiscall CJsonSerializer::_CreateAndAddFirstLastVisibleDataToObject(
        CJsonSerializer *this,
        struct IConnectedSearchRegionInfo *a2,
        struct Windows::Data::Json::IJsonObject *a3)
{
  int v3; // edi
  int v5; // eax
  _BYTE v7[12]; // [esp+14h] [ebp-44h]
  _BYTE v8[12]; // [esp+14h] [ebp-44h]
  wchar_t *Str; // [esp+30h] [ebp-28h] BYREF
  int v10; // [esp+34h] [ebp-24h]
  int v11; // [esp+38h] [ebp-20h]
  wchar_t *v12; // [esp+3Ch] [ebp-1Ch] BYREF
  int v13; // [esp+40h] [ebp-18h]
  int v14; // [esp+44h] [ebp-14h]
  double v15; // [esp+48h] [ebp-10h]
  unsigned int v16; // [esp+50h] [ebp-8h] BYREF
  unsigned int v17; // [esp+54h] [ebp-4h] BYREF

  v3 = 0;
  Str = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  v13 = -1;
  v14 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&Str);
  v10 = -1;
  v11 = -1;
  if ( (*(int (__thiscall **)(_DWORD, struct IConnectedSearchRegionInfo *, wchar_t **, wchar_t **))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         &Str,
         &v12) < 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, struct IConnectedSearchRegionInfo *, unsigned int *, unsigned int *))(*(_DWORD *)a2 + 36))(
           *(_DWORD *)(*(_DWORD *)a2 + 36),
           a2,
           &v17,
           &v16) >= 0 )
    {
      v15 = (double)v17;
      *(double *)&v7[4] = v15;
      *(_DWORD *)v7 = a3;
      v3 = CJsonSerializer::_CreateAndSetNumberValue(
             this,
             L"FirstVisibleIndex",
             *(double *)v7,
             (struct Windows::Data::Json::IJsonObject *)HIDWORD(v15));
      if ( v3 >= 0 )
      {
        v15 = (double)v16;
        *(double *)&v8[4] = v15;
        *(_DWORD *)v8 = a3;
        v5 = CJsonSerializer::_CreateAndSetNumberValue(
               this,
               L"LastVisibleIndex",
               *(double *)v8,
               (struct Windows::Data::Json::IJsonObject *)HIDWORD(v15));
        goto LABEL_7;
      }
    }
  }
  else
  {
    v3 = CJsonSerializer::_CreateAndSetVisibleItem(this, L"FirstVisibleItem", Str, a3);
    if ( v3 >= 0 )
    {
      v5 = CJsonSerializer::_CreateAndSetVisibleItem(this, L"LastVisibleItem", v12, a3);
LABEL_7:
      v3 = v5;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&Str);
  return v3;
}
