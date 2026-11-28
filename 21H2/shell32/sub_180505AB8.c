/*
 * XREFs of sub_180505AB8 @ 0x180505AB8
 * Callers:
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 * Callees:
 *     sub_1800B4A68 @ 0x1800B4A68 (sub_1800B4A68.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180505AB8(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h]
  IStream *ppstm; // [rsp+38h] [rbp-20h] BYREF

  v4 = sub_1800B4A68(a1);
  if ( v4 >= 0 )
  {
    v4 = SHCreateStreamOnFileEx(a2, 0x1021u, 0x80u, 1, 0LL, &ppstm);
    if ( v4 >= 0 )
    {
      v6 = *(unsigned int *)(a1 + 568);
      IStream_Reset(*(IStream **)(a1 + 8));
      v4 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->SetSize)(ppstm, v6);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, IStream *, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 56LL))(
               *(_QWORD *)(a1 + 8),
               ppstm,
               v6,
               0LL,
               0LL);
        if ( v4 >= 0 )
          v4 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
      }
      ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
    }
  }
  return (unsigned int)v4;
}
