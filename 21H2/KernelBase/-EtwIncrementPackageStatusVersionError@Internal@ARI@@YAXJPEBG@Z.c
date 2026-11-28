/*
 * XREFs of ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x18010F870
 * Callers:
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18008683C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18007C150 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

void __fastcall ARI::Internal::EtwIncrementPackageStatusVersionError(
        ARI::Internal *this,
        __int64 a2,
        const unsigned __int16 *a3,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+3Ch] [rbp-1Ch]
  int v8; // [rsp+60h] [rbp+8h] BYREF

  v8 = (int)this;
  v5[1] = 4LL;
  v5[0] = &v8;
  v4 = -1LL;
  v5[2] = a2;
  do
    ++v4;
  while ( *(_WORD *)(a2 + 2 * v4) );
  v7 = 0;
  v6 = 2 * v4 + 2;
  ARI::Internal::EtwLogEvent(&AppModelPackageStatusVersionIncrementFailed, 2u, (PEVENT_DATA_DESCRIPTOR)v5, a4);
}
