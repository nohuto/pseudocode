/*
 * XREFs of _IsPathIncludeRemovable@4 @ 0x69A1BF4E
 * Callers:
 *     _ProcessCommand@8 @ 0x69A1C232 (_ProcessCommand@8.c)
 * Callees:
 *     ?PathIsRemovable@@YGHPBG@Z @ 0x69A1C01D (-PathIsRemovable@@YGHPBG@Z.c)
 */

int __usercall IsPathIncludeRemovable@<eax>(PCWSTR pszSrch@<ecx>, const unsigned __int16 *a2@<edi>)
{
  int v2; // esi
  PWSTR v3; // eax
  PWSTR v4; // ebx
  WCHAR v5; // ax
  PWSTR v6; // edi
  WCHAR v7; // cx
  WCHAR v8; // dx
  WCHAR v9; // ax
  WCHAR v10; // si
  int IsRemovable; // eax
  WCHAR v12; // cx
  WCHAR v13; // dx
  WCHAR v14; // dx
  const unsigned __int16 *v16; // [esp-4h] [ebp-Ch]

  v2 = 0;
  v3 = StrDupW(pszSrch);
  v4 = v3;
  if ( !v3 )
    return v2;
  v5 = *v3;
  v16 = a2;
  v6 = v4;
  if ( !v5 )
    goto LABEL_21;
  while ( 1 )
  {
    v7 = v5;
    if ( v5 )
    {
      v8 = v5;
      do
      {
        v7 = v8;
        if ( v8 != 32 )
          break;
        v8 = *++v6;
        v7 = *v6;
      }
      while ( *v6 );
    }
    v9 = v7;
    if ( !v7 )
      goto LABEL_12;
    v9 = v7;
    if ( v6[1] != 58 )
      goto LABEL_12;
    v9 = v7;
    if ( !v6[2] )
      goto LABEL_12;
    v10 = v6[3];
    v6[3] = 0;
    IsRemovable = PathIsRemovable(v16);
    v6[3] = v10;
    v2 = 0;
    if ( IsRemovable )
      break;
    v9 = *v6;
LABEL_12:
    v12 = v9;
    if ( v9 )
    {
      v13 = *v6;
      do
      {
        v12 = v13;
        if ( v13 == 59 )
          break;
        v13 = *++v6;
        v12 = *v6;
      }
      while ( *v6 );
    }
    v14 = v12;
    if ( v12 )
      v14 = *++v6;
    v5 = v14;
    if ( !v14 )
      goto LABEL_21;
  }
  v2 = 1;
LABEL_21:
  LocalFree(v4);
  return v2;
}
