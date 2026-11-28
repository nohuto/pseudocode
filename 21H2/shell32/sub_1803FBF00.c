/*
 * XREFs of sub_1803FBF00 @ 0x1803FBF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801217A4 @ 0x1801217A4 (sub_1801217A4.c)
 *     sub_18012FA7C @ 0x18012FA7C (sub_18012FA7C.c)
 *     sub_1803FD6EC @ 0x1803FD6EC (sub_1803FD6EC.c)
 *     sub_1803FF3D0 @ 0x1803FF3D0 (sub_1803FF3D0.c)
 *     sub_1803FFC34 @ 0x1803FFC34 (sub_1803FFC34.c)
 *     sub_180403950 @ 0x180403950 (sub_180403950.c)
 */

__int64 __fastcall sub_1803FBF00(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  volatile signed __int32 *v6; // rdi
  void *v9; // rax
  volatile signed __int32 *v10; // rbx
  int v11; // esi
  int v12; // eax
  void *v14; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0LL;
  v9 = sub_180114470(0x28uLL);
  v14 = v9;
  v10 = (volatile signed __int32 *)v9;
  if ( v9 )
  {
    sub_1803FD6EC(v9);
    *(_QWORD *)v10 = off_1805CC4C8;
    sub_1803FF3D0(v10);
    v6 = v10;
    sub_180403950(v10);
    v11 = sub_1803FFC34(v10, a3, a4);
    if ( v11 >= 0 )
    {
      v12 = *a1;
      if ( (*a1 & 4) == 0 )
      {
        sub_1801217A4(v10 + 3);
        v12 = *a1;
      }
      v6 = 0LL;
      *((_DWORD *)v10 + 8) = v12;
      v11 = 0;
      *((_QWORD *)v10 + 3) = a2;
    }
  }
  else
  {
    sub_18012FA7C(&v14);
    v11 = -2147024882;
  }
  if ( v6 )
    sub_180403950(v6);
  return (unsigned int)v11;
}
