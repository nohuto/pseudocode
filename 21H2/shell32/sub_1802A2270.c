/*
 * XREFs of sub_1802A2270 @ 0x1802A2270
 * Callers:
 *     sub_180044BA0 @ 0x180044BA0 (sub_180044BA0.c)
 *     sub_180098870 @ 0x180098870 (sub_180098870.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800AB9E0 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1802A0E30 @ 0x1802A0E30 (sub_1802A0E30.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A0254 @ 0x1802A0254 (sub_1802A0254.c)
 *     sub_1802A02DC @ 0x1802A02DC (sub_1802A02DC.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

__int64 __fastcall sub_1802A2270(__int64 a1)
{
  int *v1; // rdi
  __int64 v3; // rcx
  int v4; // esi
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (int *)(a1 + 136);
  if ( *(_DWORD *)(a1 + 136) == -1 )
    sub_180547514(a1);
  if ( *(_BYTE *)(a1 + 148) )
  {
    *(_BYTE *)(a1 + 140) = 1;
    v3 = *(_QWORD *)(a1 + 2280);
    if ( !v3 )
    {
      sub_18001757C((__int64 *)(a1 + 2280));
      v4 = SHCORE_189(&unk_180656C90, a1 + 2280);
      if ( v4 < 0 )
      {
        v5 = 4558;
LABEL_7:
        sub_1800D1940(
          (int)retaddr,
          v5,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          v4);
        return (unsigned int)v4;
      }
      v3 = *(_QWORD *)(a1 + 2280);
    }
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v3 + 40LL))(
           v3,
           *(_QWORD *)(a1 + 160),
           (a1 + 16) & -(__int64)(a1 != 32));
    if ( v4 < 0 )
    {
      v5 = 4564;
      goto LABEL_7;
    }
    if ( v4 )
    {
      sub_1802A0254(v1);
    }
    else
    {
      *(_BYTE *)(a1 + 140) = 0;
      sub_1802A02DC(v1);
    }
  }
  return 0LL;
}
