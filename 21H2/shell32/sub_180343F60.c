/*
 * XREFs of sub_180343F60 @ 0x180343F60
 * Callers:
 *     sub_180342250 @ 0x180342250 (sub_180342250.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803437C0 @ 0x1803437C0 (sub_1803437C0.c)
 *     sub_18034681C @ 0x18034681C (sub_18034681C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180343F60(void *pv, _QWORD *a2, _WORD *a3)
{
  void *v6; // rbx
  int v7; // esi
  IStream *v8; // rdi
  __int64 v9; // rcx
  void *v10; // rdi
  void *Src; // [rsp+30h] [rbp-30h] BYREF
  _WORD v13[2]; // [rsp+38h] [rbp-28h] BYREF
  _DWORD Size[3]; // [rsp+3Ch] [rbp-24h] BYREF
  void *v15; // [rsp+48h] [rbp-18h] BYREF

  v6 = 0LL;
  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  *(_QWORD *)&Size[1] = 0LL;
  sub_180018090((__int64 *)&Size[1]);
  v7 = sub_18034681C(0LL, 0LL, &Size[1]);
  if ( v7 >= 0 )
  {
    v8 = *(IStream **)&Size[1];
    v7 = IStream_Write(*(IStream **)&Size[1], pv, 0x18u);
    if ( v7 >= 0 )
    {
      v7 = SHCORE_108(v8, *((_QWORD *)pv + 3));
      if ( v7 >= 0 )
      {
        v7 = SHCORE_108(v8, *((_QWORD *)pv + 4));
        if ( v7 >= 0 )
        {
          Size[0] = 0;
          v7 = sub_1803437C0(v8, (__int64)Size, &Src);
          if ( v7 >= 0 )
          {
            v7 = IStream_Reset(v8);
            if ( v7 >= 0 )
            {
              v13[0] = Size[0];
              v7 = ((__int64 (__fastcall *)(IStream *, _WORD *, __int64 *))v8->lpVtbl->Write)(v8, v13, (__int64 *)2);
              if ( v7 >= 0 )
              {
                v15 = 0LL;
                v7 = sub_18004867C(v9, 1, Size[0], &v15);
                if ( v7 < 0 )
                {
                  v6 = v15;
                }
                else
                {
                  v10 = v15;
                  memcpy(v15, Src, Size[0]);
                  *a2 = v10;
                  if ( a3 )
                    *a3 = v13[0];
                }
                CoTaskMemFree(v6);
              }
            }
          }
        }
      }
    }
  }
  sub_180018090((__int64 *)&Size[1]);
  return (unsigned int)v7;
}
