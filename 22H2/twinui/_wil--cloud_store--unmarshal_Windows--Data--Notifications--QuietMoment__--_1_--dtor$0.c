/*
 * XREFs of _wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietMoment__::_1_::dtor$0 @ 0x1800DB074
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DBCD0 (--1-$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::unmarshal_Windows::Data::Notifications::QuietMoment__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>(*(_QWORD *)(a2 + 240));
  }
  return result;
}
