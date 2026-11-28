/*
 * XREFs of sub_180055CD8 @ 0x180055CD8
 * Callers:
 *     sub_18000B8BC @ 0x18000B8BC (sub_18000B8BC.c)
 *     sub_180022D60 @ 0x180022D60 (sub_180022D60.c)
 *     sub_18006DF80 @ 0x18006DF80 (sub_18006DF80.c)
 *     sub_1801FC6B0 @ 0x1801FC6B0 (sub_1801FC6B0.c)
 *     sub_18035F398 @ 0x18035F398 (sub_18035F398.c)
 *     sub_180380380 @ 0x180380380 (sub_180380380.c)
 *     sub_18042BBE0 @ 0x18042BBE0 (sub_18042BBE0.c)
 *     sub_18042BD30 @ 0x18042BD30 (sub_18042BD30.c)
 *     sub_18042DB40 @ 0x18042DB40 (sub_18042DB40.c)
 *     sub_18042F590 @ 0x18042F590 (sub_18042F590.c)
 *     sub_1804319D0 @ 0x1804319D0 (sub_1804319D0.c)
 *     sub_18043295C @ 0x18043295C (sub_18043295C.c)
 *     sub_180433670 @ 0x180433670 (sub_180433670.c)
 *     sub_1804338A0 @ 0x1804338A0 (sub_1804338A0.c)
 *     sub_180433AA0 @ 0x180433AA0 (sub_180433AA0.c)
 *     sub_180433BD0 @ 0x180433BD0 (sub_180433BD0.c)
 *     sub_180448460 @ 0x180448460 (sub_180448460.c)
 *     sub_180459F28 @ 0x180459F28 (sub_180459F28.c)
 *     sub_180480190 @ 0x180480190 (sub_180480190.c)
 *     sub_180481764 @ 0x180481764 (sub_180481764.c)
 *     sub_180483734 @ 0x180483734 (sub_180483734.c)
 *     sub_1804899B0 @ 0x1804899B0 (sub_1804899B0.c)
 *     sub_18048A1B0 @ 0x18048A1B0 (sub_18048A1B0.c)
 *     sub_1804A0264 @ 0x1804A0264 (sub_1804A0264.c)
 *     sub_1804BF288 @ 0x1804BF288 (sub_1804BF288.c)
 *     sub_1804C7164 @ 0x1804C7164 (sub_1804C7164.c)
 *     sub_1805226E4 @ 0x1805226E4 (sub_1805226E4.c)
 *     sub_180523280 @ 0x180523280 (sub_180523280.c)
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 *     sub_18052AAE8 @ 0x18052AAE8 (sub_18052AAE8.c)
 *     sub_18053D5EC @ 0x18053D5EC (sub_18053D5EC.c)
 *     sub_180543F60 @ 0x180543F60 (sub_180543F60.c)
 *     sub_180576B80 @ 0x180576B80 (sub_180576B80.c)
 *     sub_1805A43D8 @ 0x1805A43D8 (sub_1805A43D8.c)
 * Callees:
 *     sub_18000B1F0 @ 0x18000B1F0 (sub_18000B1F0.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1801EDEB4 @ 0x1801EDEB4 (sub_1801EDEB4.c)
 */

__int64 __fastcall sub_180055CD8(__int64 *a1, const IID *a2, LPVOID *a3, char a4)
{
  __int64 v5; // rbx
  unsigned int v7; // edi
  IStream *v8; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = *a1;
  v7 = -2147467259;
  if ( *a1 )
  {
    v11 = 0LL;
    if ( a4 || *(_DWORD *)(v5 + 24) != 2 )
    {
      *a1 = 0LL;
      sub_18000B1F0(&v11, v5);
      v5 = v11;
    }
    else
    {
      v12 = v5;
      sub_18001C714(&v12);
      v12 = 0LL;
      v11 = v5;
      sub_180018090(&v12);
    }
    *a3 = 0LL;
    if ( *(_DWORD *)(v5 + 24) == 2 )
    {
      if ( !*(_QWORD *)(v5 + 32) )
      {
        v7 = -2147024809;
        goto LABEL_7;
      }
      InterfaceAndReleaseStream = sub_1801EDEB4(v5 + 32, a2, a3);
    }
    else
    {
      v8 = *(IStream **)(v5 + 16);
      *(_QWORD *)(v5 + 16) = 0LL;
      InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v8, a2, a3);
    }
    v7 = InterfaceAndReleaseStream;
LABEL_7:
    sub_180018090(&v11);
  }
  return v7;
}
