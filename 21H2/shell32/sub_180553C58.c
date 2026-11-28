/*
 * XREFs of sub_180553C58 @ 0x180553C58
 * Callers:
 *     sub_180557540 @ 0x180557540 (sub_180557540.c)
 *     sub_18055B018 @ 0x18055B018 (sub_18055B018.c)
 * Callees:
 *     sub_18004F520 @ 0x18004F520 (sub_18004F520.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18055FED0 @ 0x18055FED0 (sub_18055FED0.c)
 */

_QWORD *__fastcall sub_180553C58(_QWORD *a1)
{
  bool v2; // cf
  _QWORD *result; // rax

  memset(a1, 0, 0x68uLL);
  sub_18004F520((__int64)a1);
  a1[2] = off_1805F3B80;
  *a1 = off_1805F3B48;
  a1[3] = off_1805F3BE0;
  a1[4] = off_1805F3C18;
  a1[5] = off_1805F3C58;
  a1[6] = off_1805F3C80;
  a1[7] = off_1805F3CA0;
  a1[12] = off_1805F3CC0;
  sub_18055FED0(a1 + 13);
  *((_DWORD *)a1 + 22) |= 1u;
  *((_DWORD *)a1 + 135) = -1;
  *((_DWORD *)a1 + 118) |= 0x10000u;
  *a1 = &off_1805F3CE8;
  a1[2] = off_1805F3D28;
  a1[3] = off_1805F3D88;
  a1[4] = off_1805F3838;
  a1[5] = off_1805F3878;
  a1[6] = off_1805F38A0;
  a1[7] = off_1805F38C0;
  a1[12] = off_1805F38E0;
  a1[13] = off_1805F3908;
  a1[14] = off_1805F3AC8;
  a1[15] = off_1805F3AE8;
  a1[16] = off_1805F3718;
  a1[33] = off_1805F3740;
  a1[34] = off_1805F3770;
  a1[35] = off_1805F37A0;
  a1[36] = &off_1805F37C0;
  a1[60] = off_1805F37E0;
  a1[61] = off_1805F3800;
  v2 = (unsigned int)SHCORE_123(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                       L"CascadeFolderBands",
                       0LL) != 0;
  result = a1;
  *((_DWORD *)a1 + 128) &= ~0x800u;
  *((_DWORD *)a1 + 128) |= v2 ? 0x800 : 0;
  a1[68] = 0LL;
  return result;
}
