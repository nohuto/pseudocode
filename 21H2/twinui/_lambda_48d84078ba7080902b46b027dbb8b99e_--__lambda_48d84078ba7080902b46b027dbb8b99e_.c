/*
 * XREFs of _lambda_48d84078ba7080902b46b027dbb8b99e_::__lambda_48d84078ba7080902b46b027dbb8b99e_ @ 0x1803514CC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48d84078ba7080902b46b027dbb8b99e___::_scalar_deleting_destructor_ @ 0x180351CA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48d84078ba7080902b46b027dbb8b99e___--_scala.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x180359720 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$4 @ 0x180359AC8 (_ClickNote--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1803515F0 (--1Launched@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_48d84078ba7080902b46b027dbb8b99e_::__lambda_48d84078ba7080902b46b027dbb8b99e_(__int64 a1)
{
  ClickNoteLogTelemetry::Launched::~Launched((ClickNoteLogTelemetry::Launched *)(a1 + 64));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
