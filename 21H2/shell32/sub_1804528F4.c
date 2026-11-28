/*
 * XREFs of sub_1804528F4 @ 0x1804528F4
 * Callers:
 *     sub_1800C1AD0 @ 0x1800C1AD0 (sub_1800C1AD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180363F30 @ 0x180363F30 (sub_180363F30.c)
 */

__int64 __fastcall sub_1804528F4(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v7; // rbx
  unsigned int v8; // r15d
  unsigned int v9; // esi
  __int64 v10; // r15
  __int64 v11; // rdx
  HRESULT v13; // [rsp+30h] [rbp-41h]
  __int64 v14; // [rsp+38h] [rbp-39h] BYREF
  void *ppv; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v17[24]; // [rsp+60h] [rbp-11h] BYREF

  v14 = a3;
  v7 = 0LL;
  v13 = PSGetPropertyDescriptionListFromString(a2, &stru_1806180F8, &ppv);
  v8 = v13;
  if ( v13 >= 0 )
  {
    v9 = 0;
    if ( *a5 )
    {
      v10 = v14;
      do
      {
        v11 = v9++;
        if ( (*(unsigned int (__fastcall **)(void *, __int64, const IID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               v11,
               &stru_180620708,
               &v14) )
        {
          break;
        }
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 24LL))(v14, v16) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**(_QWORD **)(a1 + 1048) + 224LL))(
            *(_QWORD *)(a1 + 1048),
            v16,
            v17);
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *, __int64))(**(_QWORD **)(a1 + 1048) + 216LL))(
                 *(_QWORD *)(a1 + 1048),
                 0LL,
                 v17,
                 v10 + 4 * v7) >= 0 )
          {
            if ( a4 )
              sub_180363F30(v14, 15728640, (_DWORD *)(a4 + 4 * v7));
            v7 = (unsigned int)(v7 + 1);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      while ( (unsigned int)v7 < *a5 );
      v8 = v13;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a5 = v7;
  return v8;
}
