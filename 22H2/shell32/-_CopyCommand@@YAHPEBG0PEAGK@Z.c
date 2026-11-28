/*
 * XREFs of ?_CopyCommand@@YAHPEBG0PEAGK@Z @ 0x180289FE4
 * Callers:
 *     ?_EvaluateUserCommandLine@@YAJPEBG0PEAPEAG1@Z @ 0x18028A0BC (-_EvaluateUserCommandLine@@YAJPEBG0PEAPEAG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathQualifyDef @ 0x180102D5C (PathQualifyDef.c)
 */

__int64 __fastcall _CopyCommand(char *a1, char *a2, char *a3)
{
  BOOL v3; // ebp
  unsigned int v4; // edi
  __int64 v8; // rdx

  v3 = 1;
  v4 = 1;
  if ( *(_WORD *)a1 == 34 )
    goto LABEL_8;
  if ( UrlIsW((PCWSTR)a1, URLIS_URL) )
  {
    v4 = 0;
LABEL_8:
    StringCchCopyW(a3, 260LL, a1);
    return v4;
  }
  if ( StrChrW((PCWSTR)a1, 0x20u) )
  {
    StringCchCopyW(a3, 260LL, a1);
    PathQualifyDef(a3, v8, a2, 0);
    v3 = PathFileExistsAndAttributesW(a3, 0LL) == 0;
    v4 = v3;
  }
  else
  {
    v4 = 0;
  }
  if ( v3 )
    goto LABEL_8;
  return v4;
}
