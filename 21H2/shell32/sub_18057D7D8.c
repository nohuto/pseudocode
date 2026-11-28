/*
 * XREFs of sub_18057D7D8 @ 0x18057D7D8
 * Callers:
 *     sub_180234D5C @ 0x180234D5C (sub_180234D5C.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803C798C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_1.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057D7D8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rax

  v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_180700EA0;
  if ( qword_180700EA0 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700EA0, "ImageList_Add");
    v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_180700EA0;
  }
  if ( v3 )
    return v3(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
