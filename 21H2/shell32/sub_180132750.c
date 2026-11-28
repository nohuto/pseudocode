/*
 * XREFs of sub_180132750 @ 0x180132750
 * Callers:
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHBindToFolderIDListParent @ 0x1800BB6D0 (SHBindToFolderIDListParent.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801325C8 @ 0x1801325C8 (sub_1801325C8.c)
 */

__int64 __fastcall sub_180132750(_QWORD *a1)
{
  __int64 v1; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  char *v6; // r8
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-238h] BYREF
  void *ppv; // [rsp+38h] [rbp-230h] BYREF
  _WORD v10[264]; // [rsp+40h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+0h]

  v1 = *a1;
  ppv = 0LL;
  v3 = SHBindToFolderIDListParent(0LL, *(LPCITEMIDLIST *)(*(_QWORD *)v1 + 224LL), &stru_18061F0F8, &ppv, &ppidlLast);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = SHELL32_757((__int64)ppv, (__int64)ppidlLast, 32769LL, v10, 0x104u);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v6 = (char *)(a1[1] + 297LL);
      LODWORD(ppidlLast) = *(_DWORD *)(*(_QWORD *)*a1 + 216LL);
      sub_1801325C8(&ppidlLast, (__int64)v10, v6);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 438;
  }
  else
  {
    v5 = 437;
  }
  sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\cpcategorymodule.cpp", v3);
LABEL_7:
  sub_1800056F0((__int64 *)&ppv);
  return v4;
}
