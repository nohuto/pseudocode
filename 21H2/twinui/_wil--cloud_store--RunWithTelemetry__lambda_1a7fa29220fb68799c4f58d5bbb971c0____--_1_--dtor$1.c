/*
 * XREFs of _wil::cloud_store::RunWithTelemetry__lambda_1a7fa29220fb68799c4f58d5bbb971c0____::_1_::dtor$1 @ 0x1800D7E33
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DDDEC (--1-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_1a7fa29220fb68799c4f58d5bbb971c0____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>(*(Windows::Data::Notifications::QuietHoursProfile **)(a2 + 80));
  }
  return result;
}
