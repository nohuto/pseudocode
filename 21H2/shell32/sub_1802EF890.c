/*
 * XREFs of sub_1802EF890 @ 0x1802EF890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006A78C @ 0x18006A78C (sub_18006A78C.c)
 *     sub_1801EF450 @ 0x1801EF450 (sub_1801EF450.c)
 */

__int64 __fastcall sub_1802EF890(__int64 a1)
{
  int v2; // edx
  const EVENT_DESCRIPTOR *v3; // rcx

  if ( *(_QWORD *)(a1 + 128) && (int)sub_18006A78C(*(IUnknown **)(a1 - 8), &stru_180625B50) >= 0 )
  {
    if ( !StrCmpICW(*(LPCWSTR *)(a1 + 128), L"Microsoft.Personalization") )
    {
      v2 = 4389;
      v3 = (const EVENT_DESCRIPTOR *)&unk_18064AF60;
LABEL_7:
      sub_1801EF450(v3, v2);
      return sub_18010B330(a1 + 96, *(const WCHAR **)(a1 + 128), *(const WCHAR **)(a1 + 136), 0LL);
    }
    if ( !StrCmpICW(*(LPCWSTR *)(a1 + 128), L"Microsoft.Display") )
    {
      v2 = 4370;
      v3 = &stru_18064AC10;
      goto LABEL_7;
    }
  }
  return sub_18010B330(a1 + 96, *(const WCHAR **)(a1 + 128), *(const WCHAR **)(a1 + 136), 0LL);
}
