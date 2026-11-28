/*
 * XREFs of ?PathCchCanonicalizeA@@YGJPADIPBD@Z @ 0x69A5F465
 * Callers:
 *     ?PathCchCombineA@@YGJPADIPBD1@Z @ 0x69A5F76B (-PathCchCombineA@@YGJPADIPBD1@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18 (-StringCchCopyA@@YGJPADIPBD@Z.c)
 *     ?MbsChrWorker@@YGPADPBDD@Z @ 0x69A5F261 (-MbsChrWorker@@YGPADPBDD@Z.c)
 *     ?PathCchIsRootA@@YGHPBD@Z @ 0x69A5F98D (-PathCchIsRootA@@YGHPBD@Z.c)
 *     ?PathIsUNCExA@@YGHPBDPAPBD@Z @ 0x69A5FBDE (-PathIsUNCExA@@YGHPBDPAPBD@Z.c)
 *     ?StringCchCopyNExA@@YGJPADIPBDIPAPADPAIK@Z @ 0x69A606FD (-StringCchCopyNExA@@YGJPADIPBDIPAPADPAIK@Z.c)
 */

int __userpurge PathCchCanonicalizeA@<eax>(CHAR *a1@<ecx>, int a2@<edi>, char *a3, unsigned int a4, const char *a5)
{
  CHAR *v5; // esi
  int result; // eax
  const CHAR *v8; // edi
  LPSTR v9; // eax
  LPSTR v10; // edx
  unsigned int v11; // ecx
  int v12; // eax
  int v13; // ebx
  LPSTR v14; // eax
  unsigned int v15; // eax
  char v16; // al
  const CHAR *v17; // edi
  const CHAR *v18; // edi
  LPSTR v19; // eax
  unsigned int v20; // ecx
  const char *v21; // edi
  char v22; // dl
  size_t v23; // [esp-8h] [ebp-2Ch]
  unsigned int v24; // [esp+0h] [ebp-24h]
  char *v25; // [esp+0h] [ebp-24h]
  const char *v26; // [esp+4h] [ebp-20h]
  LPSTR v27; // [esp+8h] [ebp-1Ch]
  int TestChar; // [esp+10h] [ebp-14h]
  BYTE TestChara[4]; // [esp+10h] [ebp-14h]
  BYTE TestCharb; // [esp+10h] [ebp-14h]
  unsigned int v32; // [esp+14h] [ebp-10h] BYREF
  unsigned int v33; // [esp+18h] [ebp-Ch]
  char v34[4]; // [esp+1Ch] [ebp-8h] BYREF
  int v35; // [esp+20h] [ebp-4h]

  v5 = a1;
  result = StringCchCopyA((char *)word_6984B622, v24, v26);
  v35 = result;
  if ( result < 0 )
    return result;
  HIDWORD(v23) = a2;
  v8 = v5;
  v33 = 260;
  *(_DWORD *)v34 = v5;
  v32 = 260;
  while ( 1 )
  {
    if ( !*a3 )
    {
LABEL_14:
      v13 = v35;
      goto LABEL_15;
    }
    v9 = MbsChrWorker(a3);
    v10 = v9;
    v27 = v9;
    if ( v9 )
      v11 = v9 - a3;
    else
      v11 = strlen(a3);
    TestChar = v11;
    if ( v11 > 0x100 )
    {
      v13 = -2147024690;
      goto LABEL_16;
    }
    if ( v11 != 1 )
      break;
    if ( *a3 != 46 )
      goto LABEL_42;
    if ( v10 )
    {
      a3 = v10 + 1;
    }
    else
    {
      ++a3;
      if ( v8 > v5 && !PathCchIsRootA((const char *)HIDWORD(v23)) )
      {
        *(_DWORD *)v34 = --v8;
        v32 = ++v33;
        v12 = StringCchCopyA((char *)word_6984B622, HIDWORD(v23), v25);
        v35 = v12;
        goto LABEL_13;
      }
    }
    v12 = v35;
LABEL_13:
    if ( v12 < 0 )
      goto LABEL_14;
  }
  if ( v11 == 2 )
  {
    if ( *a3 != 46 || a3[1] != 46 )
      goto LABEL_42;
    if ( v8 > v5 )
    {
      if ( !PathCchIsRootA((const char *)HIDWORD(v23)) )
      {
        *(_DWORD *)TestChara = v8 - 1;
        v8 = 0;
        v14 = MbsChrWorker(v5);
        if ( v14 )
        {
          do
          {
            if ( (unsigned int)v14 >= *(_DWORD *)TestChara )
              break;
            v8 = v14;
            v14 = MbsChrWorker(v14 + 1);
          }
          while ( v14 );
          v5 = a1;
        }
        *(_DWORD *)v34 = v8;
        if ( v8 )
        {
          v15 = v5 - v8 + 260;
        }
        else
        {
          v8 = v5;
          v15 = 260;
          *(_DWORD *)v34 = v5;
        }
        v33 = v15;
        v32 = v15;
        v12 = StringCchCopyA((char *)word_6984B622, HIDWORD(v23), v25);
        v35 = v12;
LABEL_35:
        a3 += 2;
        goto LABEL_13;
      }
      v10 = v27;
    }
    v12 = v35;
    if ( v10 )
    {
      a3 = v10 + 1;
      goto LABEL_13;
    }
    goto LABEL_35;
  }
  if ( !v11 && *a3 == 92 )
  {
    v11 = 1;
    TestChar = 1;
  }
LABEL_42:
  v35 = StringCchCopyNExA(
          a3,
          v11,
          v34,
          (unsigned int)&v32,
          (char **)v11,
          (unsigned int *)HIDWORD(v23),
          (unsigned int)v25);
  if ( v35 != -2147024774 || TestChar != 1 || *a3 != 92 )
  {
    v33 = v32;
    goto LABEL_53;
  }
  v16 = a3[1];
  if ( v16 && (v16 != 46 || a3[2]) )
  {
    v33 = v32;
    if ( v32 == 1 && v16 == 46 && a3[2] == 46 )
    {
      v17 = *(const CHAR **)v34;
      v33 = 0;
      v32 = 0;
      **(_BYTE **)v34 = 0;
      v8 = v17 + 1;
      v12 = 0;
      *(_DWORD *)v34 = v8;
      v35 = 0;
LABEL_54:
      a3 += TestChar;
      goto LABEL_13;
    }
LABEL_53:
    v12 = v35;
    v8 = *(const CHAR **)v34;
    goto LABEL_54;
  }
  v8 = *(const CHAR **)v34;
  v13 = 0;
LABEL_15:
  if ( v13 < 0 )
  {
LABEL_16:
    StringCchCopyA((char *)word_6984B622, HIDWORD(v23), v25);
    if ( v13 == -2147024774 )
      return -2147024690;
    return v13;
  }
  if ( v8 > v5 )
  {
    v18 = CharPrevA(v5, v8);
    if ( *v18 == 46 )
    {
      while ( v18 != v5 )
      {
        v19 = CharPrevA(v5, v18);
        if ( *v19 != 42 )
        {
          *v18 = 0;
          v18 = v19;
          if ( *v19 == 46 )
            continue;
        }
        goto LABEL_64;
      }
      *v18 = 0;
    }
  }
LABEL_64:
  v20 = strlen(v5);
  if ( &v5[v20] >= v5 + 7 )
  {
    LODWORD(v23) = 7;
    v21 = &v5[v20 - 7];
    if ( !__strnicmp(v21, "::$DATA", v23) )
      *v21 = 0;
  }
  TestCharb = *v5;
  if ( !*v5 )
  {
    *(_WORD *)v5 = 92;
    TestCharb = 92;
  }
  if ( !IsDBCSLeadByte(TestCharb) && __o_isalpha((unsigned __int8)*v5) && v5[1] == 58 && !v5[2] )
    *((_WORD *)v5 + 1) = 92;
  if ( PathIsUNCExA((const char *)HIDWORD(v23), (const char **)v25) && *v5 == 92 && v5[1] == v22 )
    *(_WORD *)(v5 + 1) = 92;
  return 0;
}
