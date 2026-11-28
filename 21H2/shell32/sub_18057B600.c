/*
 * XREFs of sub_18057B600 @ 0x18057B600
 * Callers:
 *     sub_1803B4A0C @ 0x1803B4A0C (sub_1803B4A0C.c)
 *     sub_1803B5420 @ 0x1803B5420 (sub_1803B5420.c)
 *     sub_1803B64C0 @ 0x1803B64C0 (sub_1803B64C0.c)
 *     sub_1803B6B00 @ 0x1803B6B00 (sub_1803B6B00.c)
 *     sub_18057B6BC @ 0x18057B6BC (sub_18057B6BC.c)
 *     sub_18057B78C @ 0x18057B78C (sub_18057B78C.c)
 *     sub_18057B7E0 @ 0x18057B7E0 (sub_18057B7E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057B600(IID *a1)
{
  HRESULT v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  *a1 = stru_180625EE0;
  v2 = CoCreateInstance(&stru_180625D70, 0LL, 1u, &stru_180661480, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_180661450, &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v4 + 48LL))(v4, a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
