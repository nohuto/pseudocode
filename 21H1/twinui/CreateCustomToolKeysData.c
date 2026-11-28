/*
 * XREFs of CreateCustomToolKeysData @ 0x102A1D1F
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x101DE15A (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 */

_DWORD *__fastcall CreateCustomToolKeysData(_DWORD *a1, const wchar_t ***a2)
{
  __int16 v3; // bx
  const wchar_t *v4; // ecx
  const wchar_t **v5; // eax
  const wchar_t **v6; // edx
  unsigned int v7; // eax
  int v8; // edx
  unsigned int v9; // eax
  int v10; // edx
  unsigned int v11; // eax
  int v12; // edx
  size_t v14; // [esp-Ch] [ebp-BCh]
  char v15; // [esp+1Fh] [ebp-91h]
  wchar_t Buffer[70]; // [esp+20h] [ebp-90h] BYREF
  int v17; // [esp+ACh] [ebp-4h]

  v17 = 0;
  v3 = 0;
  v4 = 0;
  v15 = 0;
  v5 = *a2;
  v6 = a2[1];
  while ( v5 != v6 )
  {
    if ( *v5 != (const wchar_t *)16 )
    {
      if ( *v5 == (const wchar_t *)17 )
      {
        LOBYTE(v3) = 1;
        goto LABEL_12;
      }
      if ( *v5 == (const wchar_t *)18 )
      {
        v15 = 1;
        goto LABEL_12;
      }
      if ( (int)*v5 <= 159 || (int)*v5 > 161 )
      {
        v4 = *v5;
        goto LABEL_12;
      }
    }
    HIBYTE(v3) = 1;
LABEL_12:
    ++v5;
  }
  HIDWORD(v14) = L"%d";
  LODWORD(v14) = 64;
  _swprintf_s(Buffer, v14, v4);
  std::wstring::wstring(a1, Buffer);
  v17 = 0;
  if ( v15 )
  {
    v7 = std::char_traits<unsigned short>::length(L"a");
    std::wstring::append(v8, a1, v3, L"a", v7);
  }
  if ( (_BYTE)v3 )
  {
    v9 = std::char_traits<unsigned short>::length(L"c");
    std::wstring::append(v10, a1, v3, L"c", v9);
  }
  if ( HIBYTE(v3) )
  {
    v11 = std::char_traits<unsigned short>::length(L"s");
    std::wstring::append(v12, a1, v3, L"s", v11);
  }
  return a1;
}
