/*
 * XREFs of sub_1803C4C20 @ 0x1803C4C20
 * Callers:
 *     sub_1803C4F1C @ 0x1803C4F1C (sub_1803C4F1C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803C4130 @ 0x1803C4130 (sub_1803C4130.c)
 *     sub_1803C4230 @ 0x1803C4230 (sub_1803C4230.c)
 */

__int64 __fastcall sub_1803C4C20(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (volatile signed __int32 *)sub_180114470(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = &off_1805E2F38;
    *((_QWORD *)v6 + 1) = off_1805E2F08;
    *((_QWORD *)v6 + 2) = off_1805E2EE8;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_DWORD *)v6 + 17) = -1;
    *((_DWORD *)v6 + 18) = -1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_1803C4130(v7, a2, a3);
    sub_1803C4230(v7);
  }
  return v5;
}
