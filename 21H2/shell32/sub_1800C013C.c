/*
 * XREFs of sub_1800C013C @ 0x1800C013C
 * Callers:
 *     sub_1800C0020 @ 0x1800C0020 (sub_1800C0020.c)
 *     sub_1800D8070 @ 0x1800D8070 (sub_1800D8070.c)
 *     sub_180212C7C @ 0x180212C7C (sub_180212C7C.c)
 *     sub_180213940 @ 0x180213940 (sub_180213940.c)
 *     sub_1802B5F20 @ 0x1802B5F20 (sub_1802B5F20.c)
 *     sub_1803AFA18 @ 0x1803AFA18 (sub_1803AFA18.c)
 *     sub_180539784 @ 0x180539784 (sub_180539784.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     sub_1800C0098 @ 0x1800C0098 (sub_1800C0098.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_819 @ 0x1801E47B0 (SHELL32_819.c)
 */

__int64 __fastcall sub_1800C013C(const ITEMIDLIST *a1, __int64 **a2, unsigned int *a3)
{
  int v5; // ebx
  const BYTE *v6; // rax
  __int64 v8; // rdx
  IStream *v9; // rax
  IStream *v10; // rdi
  __int64 *v11; // rsi
  unsigned int v12; // ebp
  unsigned int v13; // edx
  int v14; // eax
  __int64 *v15; // [rsp+20h] [rbp-58h] BYREF
  unsigned int pv; // [rsp+28h] [rbp-50h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = 1;
  v6 = (const BYTE *)sub_18008A528(a1, -1091633136);
  if ( v6 )
  {
    if ( !*((_WORD *)v6 + 1) )
    {
      v8 = *(unsigned __int16 *)v6;
      if ( v8 != 8 )
      {
        v5 = -2147024882;
        v9 = SHCreateMemStream(v6 + 8, (int)v8 - 8);
        v10 = v9;
        if ( v9 )
        {
          IStream_Reset(v9);
          pv = 0;
          v5 = IStream_Read(v10, &pv, 4u);
          if ( v5 >= 0 )
          {
            v5 = 1;
            if ( pv )
            {
              v15 = 0LL;
              if ( is_mul_ok(pv, 8uLL) )
              {
                v5 = sub_18004867C(pv, 1, 8LL * pv, (void **)&v15);
                if ( v5 >= 0 )
                {
                  v11 = v15;
                  v12 = 0;
                  while ( 1 )
                  {
                    v13 = pv;
                    if ( v12 >= pv )
                      break;
                    v14 = SHELL32_819(v10, &stru_180634838, &v11[v12++]);
                    v5 = v14;
                    if ( v14 < 0 )
                    {
                      v13 = pv;
                      break;
                    }
                  }
                  if ( v5 < 0 )
                  {
                    sub_1800C0098(v11, v13);
                  }
                  else
                  {
                    *a2 = v11;
                    *a3 = v13;
                  }
                }
              }
              else
              {
                v5 = -2147024362;
              }
            }
          }
          ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
        }
      }
    }
  }
  return (unsigned int)v5;
}
