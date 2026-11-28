/*
 * XREFs of ?_CopyCommand@@YGHPBG0PAGK@Z @ 0x69AA1824
 * Callers:
 *     ?_EvaluateUserCommandLine@@YGJPBG0PAPAG1@Z @ 0x69AA18A1 (-_EvaluateUserCommandLine@@YGJPBG0PAPAG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _PathQualifyDef@16 @ 0x6996001F (_PathQualifyDef@16.c)
 */

int __userpurge _CopyCommand@<eax>(
        unsigned __int16 *a1@<edx>,
        WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  BOOL v7; // ebx
  int v8; // esi
  unsigned int v10; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-Ch]

  v7 = 1;
  v8 = 1;
  if ( *a2 == 34 )
    goto LABEL_6;
  v8 = 0;
  if ( UrlIsW(a2, URLIS_URL) )
    goto LABEL_6;
  if ( StrChrW(a2, 0x20u) )
  {
    StringCchCopyW(260, (char *)a3, a2, v10, v11);
    PathQualifyDef((char *)a3, 0, a1, 0);
    v7 = PathFileExistsAndAttributesW(a3, 0) == 0;
    v8 = v7;
  }
  if ( v7 )
LABEL_6:
    StringCchCopyW(260, (char *)a3, a2, v10, v11);
  return v8;
}
