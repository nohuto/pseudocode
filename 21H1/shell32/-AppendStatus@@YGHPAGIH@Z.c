/*
 * XREFs of ?AppendStatus@@YGHPAGIH@Z @ 0x69B9A5F8
 * Callers:
 *     ?ToggleItem@CRegTreeOptions@@UAGJPAU_TREEITEM@@@Z @ 0x69B9C690 (-ToggleItem@CRegTreeOptions@@UAGJPAU_TREEITEM@@@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z @ 0x69B9D39E (-_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge AppendStatus@<eax>(
        unsigned int a1@<edx>,
        WCHAR *a2@<ecx>,
        unsigned int a3@<edi>,
        unsigned __int16 *a4,
        unsigned int a5,
        int a6)
{
  int v7; // ebx
  unsigned int v8; // edi
  WCHAR *v9; // eax
  PWSTR v10; // eax
  PWSTR v11; // eax
  unsigned __int16 *v12; // eax
  unsigned int *v15; // [esp+0h] [ebp-68h]
  unsigned int v16; // [esp+0h] [ebp-68h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-64h]
  unsigned int v18; // [esp+8h] [ebp-60h] BYREF
  unsigned int v19; // [esp+Ch] [ebp-5Ch]
  int v20; // [esp+10h] [ebp-58h]
  WCHAR pszSrch[20]; // [esp+14h] [ebp-54h] BYREF
  WCHAR Buffer[20]; // [esp+3Ch] [ebp-2Ch] BYREF

  v19 = a1;
  v7 = 0;
  if ( a2 && LoadStringW(g_hinst, 0x2339u, Buffer, 20) && LoadStringW(g_hinst, 0x233Au, pszSrch, 20) )
  {
    v8 = lstrlenW(a2);
    v9 = Buffer;
    if ( !a4 )
      v9 = pszSrch;
    v20 = lstrlenW(v9);
    v10 = StrRStrIW(a2, &a2[v8], Buffer);
    if ( v10 )
    {
      *v10 = 0;
      v8 = lstrlenW(a2);
    }
    v11 = StrRStrIW(a2, &a2[v8], pszSrch);
    if ( v11 )
    {
      *v11 = 0;
      v8 = lstrlenW(a2);
    }
    if ( (SizeTAdd(v20, v8, (int *)&v18, a3, v15) & 0x80000000) != 0 || v18 > v19 )
    {
      return 0;
    }
    else
    {
      v12 = Buffer;
      if ( !a4 )
        v12 = pszSrch;
      StringCchCatW(v19, a2, v12, v16, v17);
      return 1;
    }
  }
  return v7;
}
