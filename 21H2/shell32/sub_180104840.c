/*
 * XREFs of sub_180104840 @ 0x180104840
 * Callers:
 *     sub_180104570 @ 0x180104570 (sub_180104570.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180104A60 @ 0x180104A60 (sub_180104A60.c)
 *     sub_180104A90 @ 0x180104A90 (sub_180104A90.c)
 */

__int64 __fastcall sub_180104840(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v6; // edi
  char *v7; // rax
  char *v8; // rbx

  *a4 = 0LL;
  v6 = -2147024882;
  v7 = (char *)sub_1800B8AC0(0x48uLL);
  v8 = v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = off_1805C3C28;
    *((_QWORD *)v7 + 1) = off_1805C3C08;
    *((_QWORD *)v7 + 2) = off_1805C3BE0;
    *((_QWORD *)v7 + 3) = off_1805C3BC0;
    *((_DWORD *)v7 + 8) = 1;
    *((_DWORD *)v7 + 12) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = sub_180104A90(v8 + 16, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU", 26LL);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &stru_1805C3B70, a3, a4);
    sub_180104A60(v8);
  }
  return (unsigned int)v6;
}
