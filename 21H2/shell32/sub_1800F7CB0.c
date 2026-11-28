/*
 * XREFs of sub_1800F7CB0 @ 0x1800F7CB0
 * Callers:
 *     sub_1800470F0 @ 0x1800470F0 (sub_1800470F0.c)
 *     sub_180057E60 @ 0x180057E60 (sub_180057E60.c)
 *     SHCreateItemInKnownFolder @ 0x18008F230 (SHCreateItemInKnownFolder.c)
 *     sub_1800916E0 @ 0x1800916E0 (sub_1800916E0.c)
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_1800E7EC8 @ 0x1800E7EC8 (sub_1800E7EC8.c)
 *     sub_1800F719C @ 0x1800F719C (sub_1800F719C.c)
 *     sub_180223EC4 @ 0x180223EC4 (sub_180223EC4.c)
 *     sub_1802B577C @ 0x1802B577C (sub_1802B577C.c)
 *     sub_18034CD38 @ 0x18034CD38 (sub_18034CD38.c)
 *     sub_180388D88 @ 0x180388D88 (sub_180388D88.c)
 *     sub_180398C8C @ 0x180398C8C (sub_180398C8C.c)
 *     sub_1803E49D0 @ 0x1803E49D0 (sub_1803E49D0.c)
 *     sub_1803E6F00 @ 0x1803E6F00 (sub_1803E6F00.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 */

__int64 __fastcall sub_1800F7CB0(unsigned __int16 *a1, ITEMIDLIST **a2)
{
  ITEMIDLIST *v3; // rax
  ITEMIDLIST *v4; // rbx

  v3 = (ITEMIDLIST *)SHELL32_20(a1);
  v4 = v3;
  if ( v3 )
    ILRemoveLastID(v3);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
