/*
 * XREFs of ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x18010F304
 * Callers:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18000CA04 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18007C140 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwGetPackageStatusError(
        ARI::Internal *this,
        const unsigned __int16 *a2,
        __int64 a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+3Ch] [rbp-1Ch]
  int v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = (int)a2;
  v5[1] = 4LL;
  v5[0] = &v8;
  v4 = -1LL;
  v5[2] = this;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  v7 = 0;
  v6 = 2 * v4 + 2;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusGetFailed, 2u, (PEVENT_DATA_DESCRIPTOR)v5, a4);
}
