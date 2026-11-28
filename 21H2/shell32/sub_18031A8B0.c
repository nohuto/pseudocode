/*
 * XREFs of sub_18031A8B0 @ 0x18031A8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D3DC0 @ 0x1800D3DC0 (sub_1800D3DC0.c)
 *     sub_1800D3E10 @ 0x1800D3E10 (sub_1800D3E10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031A8B0(__int64 a1, void **a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  IStream *v6; // rsi
  void *v7; // rax
  void *v8; // rdi
  void *pv[2]; // [rsp+20h] [rbp-38h] BYREF
  ULARGE_INTEGER pui; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v5 = IStream_Size(*(IStream **)(a1 + 24), &pui);
  if ( v5 >= 0 )
  {
    v5 = sub_18004867C(v4, 1, pui.LowPart, pv);
    if ( v5 >= 0 )
    {
      IStream_Reset(*(IStream **)(a1 + 24));
      v5 = IStream_Read(*(IStream **)(a1 + 24), pv[0], pui.LowPart);
      if ( v5 >= 0 )
      {
        v6 = SHCreateMemStream((const BYTE *)pv[0], pui.LowPart);
        if ( v6 )
        {
          v7 = sub_1800B8AC0(0x20uLL);
          pv[1] = v7;
          if ( v7 )
            v8 = (void *)sub_1800D3DC0((__int64)v7, 3, (__int64)v6);
          else
            v8 = 0LL;
          if ( v8 )
          {
            v5 = QISearch(v8, &stru_1805C14D8, &iid, a2);
            sub_1800D3E10((volatile signed __int32 *)v8);
          }
          else
          {
            v5 = -2147024882;
          }
          ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
        }
        else
        {
          v5 = -2147024882;
        }
      }
      CoTaskMemFree(pv[0]);
    }
  }
  return (unsigned int)v5;
}
