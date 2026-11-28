/*
 * XREFs of ?_GetNextToken@CSharePointView@@AAEHPAPBDPAKPAGH@Z @ 0x69C1DF56
 * Callers:
 *     ?_ProcessResult@CSharePointView@@AAEJPBDPAGH1H@Z @ 0x69C1E8E3 (-_ProcessResult@CSharePointView@@AAEJPBDPAGH1H@Z.c)
 * Callees:
 *     ?_ReturnResult@CSharePointView@@AAEPBDPBDPAGH@Z @ 0x69C1EB2A (-_ReturnResult@CSharePointView@@AAEPBDPBDPAGH@Z.c)
 */

int __thiscall CSharePointView::_GetNextToken(
        CSharePointView *this,
        const char **a2,
        unsigned int *a3,
        LPWSTR lpWideCharStr,
        int a5)
{
  int v5; // edi
  int v6; // eax
  CHAR *v7; // ecx
  const char *v8; // eax
  int v9; // eax
  CHAR *v10; // ecx
  const CHAR *v11; // eax
  PCSTR v13; // [esp-4h] [ebp-Ch]

  v5 = 0;
  v6 = StrCmpNA(*a2, "<p>method=", 10);
  v7 = (CHAR *)*a2;
  if ( !v6 )
  {
    v5 = 1;
    v13 = *a2;
    *a3 = 1;
    v8 = CSharePointView::_ReturnResult((CSharePointView *)v7, v7 + 10, lpWideCharStr, (int)v13);
LABEL_8:
    *a2 = v8;
    return v5;
  }
  v9 = StrCmpNA(v7, "<p>webUrl=", 10);
  v10 = (CHAR *)*a2;
  if ( !v9 )
  {
    *a3 = 2;
    v11 = v10 + 10;
LABEL_7:
    v8 = CSharePointView::_ReturnResult((CSharePointView *)v10, v11, lpWideCharStr, (int)v10);
    v5 = 1;
    goto LABEL_8;
  }
  if ( !StrCmpNA(v10, "<p>fileUrl=", 11) )
  {
    *a3 = 3;
    v11 = *a2 + 11;
    goto LABEL_7;
  }
  return v5;
}
