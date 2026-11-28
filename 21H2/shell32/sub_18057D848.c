/*
 * XREFs of sub_18057D848 @ 0x18057D848
 * Callers:
 *     sub_18022BDC4 @ 0x18022BDC4 (sub_18022BDC4.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803C798C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_1.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057D848(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD); // rax

  v3 = (__int64 (__fastcall *)(__int64, __int64, _QWORD))qword_180700EB8;
  if ( qword_180700EB8 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700EB8, "ImageList_AddMasked");
    v3 = (__int64 (__fastcall *)(__int64, __int64, _QWORD))qword_180700EB8;
  }
  if ( v3 )
    return v3(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
