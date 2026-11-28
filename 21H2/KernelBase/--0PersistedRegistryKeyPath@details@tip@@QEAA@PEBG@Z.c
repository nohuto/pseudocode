/*
 * XREFs of ??0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z @ 0x1800A4F88
 * Callers:
 *     ??0?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x1800A4CF8 (--0-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@PEAUTestRecoveryCont.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004D670 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetPersistedRegistryLocationW @ 0x18006AF20 (GetPersistedRegistryLocationW.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A6E6C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

WCHAR *__fastcall tip::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(WCHAR *this, char *a2)
{
  WCHAR *v4; // rax
  __int64 v5; // rcx
  const char *v6; // r9
  __int64 v7; // rax
  char *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  signed __int64 v11; // r9
  __int16 v12; // ax
  char *v13; // rax
  int v14; // eax
  int v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (GetPersistedRegistryLocationW(L"TipRootKey", L"SYSTEM\\Software\\Microsoft\\TIP", this, 0x208u, 0LL) & 0x80000000) != 0 )
    *this = 0;
  if ( a2 && *(_WORD *)a2 && *this )
  {
    v4 = this;
    v5 = 260LL;
    do
    {
      if ( !*v4 )
        break;
      ++v4;
      --v5;
    }
    while ( v5 );
    v6 = v5 == 0 ? (const char *)0x80070057LL : 0LL;
    if ( v5 )
      v7 = 260 - v5;
    else
      v7 = 0LL;
    if ( !v5 )
      goto LABEL_24;
    v8 = (char *)&this[v7];
    v9 = 260 - v7;
    if ( v7 != 260 )
    {
      v10 = 2147483646LL;
      v11 = (char *)L"\\" - v8;
      do
      {
        if ( !v10 )
          break;
        v12 = *(_WORD *)&v8[v11];
        if ( !v12 )
          break;
        *(_WORD *)v8 = v12;
        --v10;
        v8 += 2;
        --v9;
      }
      while ( v9 );
    }
    v13 = v8 - 2;
    if ( v9 )
      v13 = v8;
    *(_WORD *)v13 = 0;
    v6 = v9 == 0 ? (const char *)0x8007007ALL : 0LL;
    if ( !v9 )
    {
LABEL_24:
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x3C,
        (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable.h",
        v6,
        v16);
      JUMPOUT(0x1800A50E5LL);
    }
    v14 = StringCchCatW(this, 260LL, a2);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x3D,
        (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable.h",
        (const char *)(unsigned int)v14,
        v16);
      __debugbreak();
    }
  }
  return this;
}
