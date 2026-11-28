/*
 * XREFs of ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x180006684
 * Callers:
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x18000560C (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180006488 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 * Callees:
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x18000671C (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18003635C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveStartsWith(LPCWCH lpString1, const unsigned __int16 *a2, int *a3)
{
  BOOL v5; // ebx
  int v6; // edi
  const unsigned __int16 *v7; // r11
  const unsigned __int16 *v8; // r11
  __int64 v10; // rdx
  unsigned __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v6 = StringCchLengthW(lpString1, 0x3FFFFFFFuLL, v11);
  if ( v6 < 0 )
  {
    v10 = 47LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v6,
      v11[0]);
    return (unsigned int)v6;
  }
  v6 = StringCchLengthW(v7, 0x3FFFFFFFuLL, &v13);
  if ( v6 < 0 )
  {
    v10 = 48LL;
    goto LABEL_8;
  }
  if ( LODWORD(v11[0]) >= (unsigned int)v13 )
    v5 = Common::String::CaseInsensitiveCompare(lpString1, v13, v8, v13) == 0;
  *a3 = v5;
  return 0LL;
}
