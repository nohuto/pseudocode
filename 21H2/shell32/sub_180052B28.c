/*
 * XREFs of sub_180052B28 @ 0x180052B28
 * Callers:
 *     sub_180052A48 @ 0x180052A48 (sub_180052A48.c)
 * Callees:
 *     sub_1800B37AC @ 0x1800B37AC (sub_1800B37AC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180052B28(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ((void (*)(void))sub_1800B37AC)();
  v4 = CoTaskMemAlloc(8 * a2);
  v5 = 0;
  *a1 = v4;
  if ( v4 )
  {
    memset(v4, 0, 8 * a2);
    a1[1] = a2;
    v6 = 0LL;
    a1[2] = a2;
    if ( a2 )
    {
      while ( 1 )
      {
        v7 = sub_180114470(56LL, &unk_180704D38);
        v8 = v7;
        if ( v7 )
        {
          *(_QWORD *)(v7 + 16) = 0LL;
          *(_DWORD *)(v7 + 24) = 0;
          *(_QWORD *)(v7 + 32) = 0LL;
          *(_DWORD *)(v7 + 40) = 0;
          *(_QWORD *)v7 = off_1805BFB80;
        }
        else
        {
          v8 = 0LL;
        }
        *(_QWORD *)(*a1 + 8 * v6) = v8;
        if ( !*(_QWORD *)(*a1 + 8 * v6) )
          break;
        if ( ++v6 >= a2 )
          return v5;
      }
      v5 = -2147024882;
      sub_1800D1940(retaddr, 72LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942414LL);
      sub_1800B37AC(a1);
    }
  }
  else
  {
    v5 = -2147024882;
    sub_1800D1940(retaddr, 60LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942414LL);
  }
  return v5;
}
