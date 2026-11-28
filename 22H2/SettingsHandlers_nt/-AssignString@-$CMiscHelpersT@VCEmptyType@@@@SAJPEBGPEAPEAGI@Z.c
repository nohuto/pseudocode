/*
 * XREFs of ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x1802053D4
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18020497C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1801BC4AC (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiscHelpersT<CEmptyType>::AssignString(char *a1, char **a2, unsigned int a3)
{
  char *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  char *v8; // rax
  int v9; // edi
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r8
  int v13; // ecx
  char *v14; // rax
  int v15; // eax
  char *v16; // rax

  v5 = 0LL;
  v6 = 0LL;
  if ( a1 )
  {
    v7 = 0x3FFFFFFFLL;
    v8 = a1;
    do
    {
      if ( !*(_WORD *)v8 )
        break;
      v8 += 2;
      --v7;
    }
    while ( v7 );
    v9 = v7 == 0 ? 0x80070057 : 0;
    if ( v7 )
      v6 = 0x3FFFFFFF - v7;
    else
      v6 = 0LL;
  }
  else
  {
    v9 = -2147024809;
  }
  if ( v9 < 0 )
    v10 = 0LL;
  else
    v10 = 2 * v6;
  if ( v9 < 0 )
    goto LABEL_13;
  v11 = v10 + 2;
  if ( v10 + 2 < v10 )
  {
    v9 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v11 = v12;
  }
  else
  {
    v9 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v9 < 0 )
    goto LABEL_13;
  if ( v11 == (unsigned int)v11 )
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  else
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  v9 = (unsigned int)v11 != v11 ? 0x80070216 : 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v11 == (unsigned int)v11 )
    a3 = v11;
  else
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v9 < 0 )
    goto LABEL_24;
  v14 = (char *)LocalAlloc(0x40u, a3);
  v5 = v14;
  if ( !v14 )
  {
    v9 = -2147024882;
LABEL_24:
    v13 = v9;
LABEL_25:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
    goto LABEL_31;
  }
  v15 = StringCbCopyW(v14, a3, a1);
  v9 = v15;
  if ( v15 < 0 )
  {
    v13 = v15;
    goto LABEL_25;
  }
  v16 = v5;
  v5 = 0LL;
  *a2 = v16;
LABEL_31:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v5 )
    LocalFree(v5);
  return (unsigned int)v9;
}
