/*
 * XREFs of sub_180587DC0 @ 0x180587DC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180587DC0(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  unsigned int v3; // ebx
  __int64 v4; // [rsp+40h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-10h] BYREF

  v3 = (unsigned int)a2;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance(&stru_180621C70, 0LL, 1u, &stru_180621C80, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             v3,
             &stru_18061C8B8,
             &v4) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(
          v4,
          &qword_180679AD0,
          0LL,
          0LL,
          0LL,
          0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoUninitialize();
  }
}
