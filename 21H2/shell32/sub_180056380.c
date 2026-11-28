/*
 * XREFs of sub_180056380 @ 0x180056380
 * Callers:
 *     sub_18003868C @ 0x18003868C (sub_18003868C.c)
 *     sub_1800A6BD0 @ 0x1800A6BD0 (sub_1800A6BD0.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_1800ACF00 @ 0x1800ACF00 (sub_1800ACF00.c)
 *     sub_1800AD20C @ 0x1800AD20C (sub_1800AD20C.c)
 *     sub_1800AEBF8 @ 0x1800AEBF8 (sub_1800AEBF8.c)
 *     sub_1800E8FE8 @ 0x1800E8FE8 (sub_1800E8FE8.c)
 *     sub_180154740 @ 0x180154740 (sub_180154740.c)
 *     sub_180154750 @ 0x180154750 (sub_180154750.c)
 *     sub_180154760 @ 0x180154760 (sub_180154760.c)
 *     sub_18020013C @ 0x18020013C (sub_18020013C.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 *     sub_1803AEB20 @ 0x1803AEB20 (sub_1803AEB20.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180056380(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778(a1 + 92);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
