/*
 * XREFs of sub_1800609A0 @ 0x1800609A0
 * Callers:
 *     sub_180060990 @ 0x180060990 (sub_180060990.c)
 * Callees:
 *     sub_180060A60 @ 0x180060A60 (sub_180060A60.c)
 *     sub_1800B214C @ 0x1800B214C (sub_1800B214C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18037B8C0 @ 0x18037B8C0 (sub_18037B8C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800609A0(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v6; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]

  sub_1800B214C(&unk_18061B930, 3LL);
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 552LL) = 1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\ProfileError",
          L"TempProfile",
          0LL,
          0LL,
          0LL) )
  {
    v3 = sub_18037B8C0();
    v4 = v3;
    if ( v3 < 0 )
    {
      v6 = 195LL;
LABEL_8:
      sub_1800D1940(retaddr, v6, "shell\\shell32\\reminder.cpp", (unsigned int)v3);
      goto LABEL_4;
    }
  }
  v3 = sub_180060A60(*(_QWORD *)(a1 + 8));
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 198LL;
    goto LABEL_8;
  }
  v4 = 0;
LABEL_4:
  *(_BYTE *)(v2 + 552) = 0;
  sub_1800B214C(&unk_18061B930, 2LL);
  return v4;
}
