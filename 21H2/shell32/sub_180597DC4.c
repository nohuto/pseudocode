/*
 * XREFs of sub_180597DC4 @ 0x180597DC4
 * Callers:
 *     sub_18050413C @ 0x18050413C (sub_18050413C.c)
 * Callees:
 *     sub_180597CC0 @ 0x180597CC0 (sub_180597CC0.c)
 *     sub_180597D98 @ 0x180597D98 (sub_180597D98.c)
 */

__int64 sub_180597DC4()
{
  char v0; // al
  int v1; // r9d
  char v2; // al
  int v3; // r10d
  int v4; // r9d
  char v5; // al
  int v6; // r10d
  int v7; // r9d
  double *v8; // r11
  __int64 v9; // r11
  double v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v0 = sub_180597D98(1);
  v11[0] = (double)(int)((v1 & (unsigned int)(255 << v0)) >> v0) / 255.0;
  v2 = sub_180597D98(2);
  v11[1] = (double)(int)((v4 & (unsigned int)(v3 << v2)) >> v2) / 255.0;
  v5 = sub_180597D98(3);
  v11[2] = (double)(int)((v7 & (unsigned int)(v6 << v5)) >> v5) / 255.0;
  sub_180597CC0(v8, v11);
  return v9;
}
