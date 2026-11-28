/*
 * XREFs of sub_18011A904 @ 0x18011A904
 * Callers:
 *     sub_18011A8F8 @ 0x18011A8F8 (sub_18011A8F8.c)
 *     sub_18011A983 @ 0x18011A983 (sub_18011A983.c)
 *     sub_18011A995 @ 0x18011A995 (sub_18011A995.c)
 *     sub_18011A9A7 @ 0x18011A9A7 (sub_18011A9A7.c)
 *     sub_18011A9B9 @ 0x18011A9B9 (sub_18011A9B9.c)
 *     sub_18011A9CB @ 0x18011A9CB (sub_18011A9CB.c)
 *     sub_18011A9DD @ 0x18011A9DD (sub_18011A9DD.c)
 *     sub_18011A9EF @ 0x18011A9EF (sub_18011A9EF.c)
 *     sub_18011AA01 @ 0x18011AA01 (sub_18011AA01.c)
 *     sub_18011AA13 @ 0x18011AA13 (sub_18011AA13.c)
 *     sub_18011AA25 @ 0x18011AA25 (sub_18011AA25.c)
 *     sub_18011AA37 @ 0x18011AA37 (sub_18011AA37.c)
 *     sub_18011AA49 @ 0x18011AA49 (sub_18011AA49.c)
 *     sub_18011AA5B @ 0x18011AA5B (sub_18011AA5B.c)
 *     sub_18011AA6D @ 0x18011AA6D (sub_18011AA6D.c)
 *     sub_18011AA7F @ 0x18011AA7F (sub_18011AA7F.c)
 *     sub_18011AA91 @ 0x18011AA91 (sub_18011AA91.c)
 *     sub_18011AAA3 @ 0x18011AAA3 (sub_18011AAA3.c)
 *     sub_18011AAB5 @ 0x18011AAB5 (sub_18011AAB5.c)
 *     sub_18011AAC7 @ 0x18011AAC7 (sub_18011AAC7.c)
 *     sub_18011AAD9 @ 0x18011AAD9 (sub_18011AAD9.c)
 *     sub_18011AAEB @ 0x18011AAEB (sub_18011AAEB.c)
 *     sub_18011AAFD @ 0x18011AAFD (sub_18011AAFD.c)
 *     sub_18011AB0F @ 0x18011AB0F (sub_18011AB0F.c)
 *     sub_18011AB21 @ 0x18011AB21 (sub_18011AB21.c)
 *     sub_18011AB33 @ 0x18011AB33 (sub_18011AB33.c)
 *     sub_18011AB45 @ 0x18011AB45 (sub_18011AB45.c)
 *     sub_18011AB57 @ 0x18011AB57 (sub_18011AB57.c)
 *     sub_18011AB69 @ 0x18011AB69 (sub_18011AB69.c)
 *     sub_18011AB7B @ 0x18011AB7B (sub_18011AB7B.c)
 *     sub_18011AB8D @ 0x18011AB8D (sub_18011AB8D.c)
 *     sub_18011AB9F @ 0x18011AB9F (sub_18011AB9F.c)
 *     sub_18011ABB1 @ 0x18011ABB1 (sub_18011ABB1.c)
 *     sub_18011ABC3 @ 0x18011ABC3 (sub_18011ABC3.c)
 *     sub_18011ABD5 @ 0x18011ABD5 (sub_18011ABD5.c)
 *     sub_18011ABE7 @ 0x18011ABE7 (sub_18011ABE7.c)
 *     sub_18011ABF9 @ 0x18011ABF9 (sub_18011ABF9.c)
 * Callees:
 *     sub_18004A2E0 @ 0x18004A2E0 (sub_18004A2E0.c)
 */

__int64 __fastcall sub_18011A904(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18004A2E0((__int64)&UxTheme_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
