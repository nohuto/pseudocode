/*
 * XREFs of ?PathCchCombineA@@YGJPADIPBD1@Z @ 0x69A5F76B
 * Callers:
 *     ?PathCchAppendA@@YGJPADIPBD@Z @ 0x69A5F429 (-PathCchAppendA@@YGJPADIPBD@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18 (-StringCchCopyA@@YGJPADIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PathCchAddBackslashExA@@YGJPADIPAPADPAI@Z @ 0x69A5F396 (-PathCchAddBackslashExA@@YGJPADIPAPADPAI@Z.c)
 *     ?PathCchCanonicalizeA@@YGJPADIPBD@Z @ 0x69A5F465 (-PathCchCanonicalizeA@@YGJPADIPBD@Z.c)
 *     ?PathCchStripToRootA@@YGJPADI@Z @ 0x69A5FB2F (-PathCchStripToRootA@@YGJPADI@Z.c)
 *     ?PathIsRelativeWorkerA@@YGHPBD@Z @ 0x69A5FBAA (-PathIsRelativeWorkerA@@YGHPBD@Z.c)
 */

int __userpurge PathCchCombineA@<eax>(CHAR *a1@<ecx>, int a2@<edi>, char *a3, char *a4, const char *a5, const char *a6)
{
  char *v6; // edx
  char *v7; // ebx
  unsigned int v8; // ecx
  unsigned int v9; // esi
  int v10; // esi
  int v11; // edi
  int v12; // eax
  SIZE_T v14; // [esp-8h] [ebp-128h]
  unsigned int v15; // [esp-4h] [ebp-124h]
  char *v16; // [esp+0h] [ebp-120h]
  char *v18; // [esp+10h] [ebp-110h] BYREF
  char v19[4]; // [esp+14h] [ebp-10Ch] BYREF
  char v20[260]; // [esp+18h] [ebp-108h] BYREF

  v6 = a4;
  v7 = 0;
  v8 = 0;
  v18 = a3;
  v9 = 0;
  *(_DWORD *)v19 = 0;
  if ( !a1 )
    return -2147024809;
  HIDWORD(v14) = a2;
  if ( a3 )
  {
    v8 = strlen(a3);
    *(_DWORD *)v19 = v8;
    if ( v8 >= 0x104 )
      goto LABEL_6;
    if ( v8 )
      *(_DWORD *)v19 = ++v8;
    if ( !a4 )
    {
LABEL_13:
      v11 = v9 + v8;
      if ( v9 + v8 <= 0x104 )
      {
        v20[0] = 0;
        v11 = 260;
        v7 = v20;
      }
      else
      {
        LODWORD(v14) = v9 + v8;
        v7 = (char *)LocalAlloc(0x40u, v14);
        if ( !v7 )
        {
          v10 = -2147024882;
          goto LABEL_35;
        }
        v8 = *(_DWORD *)v19;
        v6 = a4;
      }
      if ( v8 )
      {
        if ( v9 )
        {
          if ( PathIsRelativeWorkerA((const char *)HIDWORD(v14)) )
          {
            v10 = StringCchCopyA(v18, v15, v16);
            if ( v10 < 0 )
              goto LABEL_35;
            v10 = PathCchAddBackslashExA(v11, v7, v19, (unsigned int *)&v18, (char **)HIDWORD(v14), (unsigned int *)v16);
            if ( v10 < 0 )
              goto LABEL_35;
            v12 = StringCchCopyA(a4, HIDWORD(v14), v16);
          }
          else if ( *a4 != 92 || a4[1] == 92 )
          {
            v12 = StringCchCopyA(a4, v15, v16);
          }
          else
          {
            v10 = StringCchCopyA(v18, v15, v16);
            if ( v10 < 0 )
              goto LABEL_35;
            v10 = PathCchStripToRootA((char *)HIDWORD(v14), (unsigned int)v16);
            if ( v10 < 0 )
              goto LABEL_35;
            v10 = PathCchAddBackslashExA(v11, v7, v19, (unsigned int *)&v18, (char **)HIDWORD(v14), (unsigned int *)v16);
            if ( v10 < 0 )
              goto LABEL_35;
            v12 = StringCchCopyA(a4 + 1, HIDWORD(v14), v16);
          }
        }
        else
        {
          v12 = StringCchCopyA(v18, HIDWORD(v14), v16);
        }
      }
      else
      {
        if ( !v9 )
          goto LABEL_36;
        v12 = StringCchCopyA(v6, HIDWORD(v14), v16);
      }
      v10 = v12;
      if ( v12 < 0 )
        goto LABEL_35;
LABEL_36:
      v10 = PathCchCanonicalizeA(a1, v11, v7, HIDWORD(v14), v16);
      goto LABEL_37;
    }
LABEL_10:
    v9 = strlen(a4);
    if ( v9 < 0x104 )
    {
      if ( v9 )
        ++v9;
      goto LABEL_13;
    }
LABEL_6:
    v10 = -2147024690;
    goto LABEL_35;
  }
  if ( a4 )
    goto LABEL_10;
  v10 = -2147024809;
LABEL_35:
  StringCchCopyA((char *)word_6984B622, HIDWORD(v14), v16);
LABEL_37:
  if ( v7 != v20 )
    LocalFree(v7);
  return v10;
}
