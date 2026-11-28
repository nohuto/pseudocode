/*
 * XREFs of sub_180037900 @ 0x180037900
 * Callers:
 *     sub_18003602C @ 0x18003602C (sub_18003602C.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180037AC4 @ 0x180037AC4 (sub_180037AC4.c)
 *     SHELL32_915 @ 0x180037B00 (SHELL32_915.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180037900(__int64 a1, int a2, unsigned int a3)
{
  HRESULT v3; // ebx
  LPVOID v7; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+40h] [rbp-20h] BYREF

  ppv = 0LL;
  v3 = 0;
  if ( *(_DWORD *)(a1 + 140) )
  {
    v3 = CoCreateInstance(&stru_180626AA8, 0LL, 5u, &stru_180617AA0, &ppv);
    if ( v3 >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, *(unsigned int *)(a1 + 136));
    *(_DWORD *)(a1 + 140) = 0;
  }
  if ( !a2 )
  {
    if ( !ppv )
      v3 = SHELL32_915((IID *)&stru_180626AA8);
    if ( v3 >= 0 )
    {
      v3 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 96))(
             *(_QWORD *)(a1 + 96),
             &stru_180622280,
             &v10);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)ppv + 80LL))(
               ppv,
               v10,
               *(unsigned int *)(a1 + 72),
               a3,
               a1 + 136);
        if ( v3 >= 0 )
        {
          v3 = sub_180037AC4(&pidl, &pvarg);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, VARIANTARG *))(*(_QWORD *)ppv + 104LL))(
                   ppv,
                   *(unsigned int *)(a1 + 136),
                   &pvarg);
            VariantClear(&pvarg);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    *(_DWORD *)(a1 + 140) = 1;
    *(_DWORD *)(a1 + 144) = a3;
  }
  v7 = ppv;
  ppv = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v3;
}
