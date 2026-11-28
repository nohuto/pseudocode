/*
 * XREFs of sub_18014B060 @ 0x18014B060
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 *     sub_180143B98 @ 0x180143B98 (sub_180143B98.c)
 * Callees:
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_18013EC04 @ 0x18013EC04 (sub_18013EC04.c)
 *     sub_1801406D8 @ 0x1801406D8 (sub_1801406D8.c)
 *     sub_18014B014 @ 0x18014B014 (sub_18014B014.c)
 */

// Hidden C++ exception states: #wind=1
char sub_18014B060()
{
  _DWORD *v0; // rax
  __int64 v1; // rcx
  int v2; // ecx
  int v3; // r8d
  int v4; // r9d
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    sub_18013EC04(&v7);
    if ( (unsigned int)sub_18014B014(&v7) == 1 )
    {
      LODWORD(v6) = 0;
      sub_1801406D8(&v7, (unsigned int *)&v6);
      sub_180132154("DisableDesktopSpotlight()");
    }
    LOBYTE(v0) = sub_180124270(&v7);
  }
  catch ( ... )
  {
    v0 = (_DWORD *)sub_180131744(v1);
    if ( *v0 > 5u )
    {
      LOBYTE(v0) = sub_180088F14((__int64)v0, 0x400000000000LL);
      if ( (_BYTE)v0 )
      {
        v6 = 0x1000000LL;
        LOBYTE(v0) = sub_18020628C(v2, (unsigned int)&unk_1806464E8, v3, v4, (__int64)&v6);
      }
    }
  }
  return (char)v0;
}
