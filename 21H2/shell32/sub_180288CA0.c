/*
 * XREFs of sub_180288CA0 @ 0x180288CA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027EAC4 @ 0x18027EAC4 (sub_18027EAC4.c)
 *     sub_18027FDF8 @ 0x18027FDF8 (sub_18027FDF8.c)
 *     sub_1802880FC @ 0x1802880FC (sub_1802880FC.c)
 *     sub_18053A8D4 @ 0x18053A8D4 (sub_18053A8D4.c)
 */

__int64 __fastcall sub_180288CA0(__int64 a1, IUnknown *a2)
{
  int v2; // ebx
  unsigned int i; // edi
  int v4; // eax
  int v5; // eax
  int v7; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+24h] [rbp-2Ch] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-10h] BYREF

  v2 = sub_18027FDF8(a2, &v11);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 56LL))(v11, &v12);
    if ( v2 >= 0 )
    {
      for ( i = 0; i < v12; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v11 + 64LL))(v11, i, &v10) >= 0 )
        {
          if ( (int)sub_18027EAC4(v10, (char **)&pv) >= 0 )
          {
            v2 = sub_1802880FC(v10, &v7, &v8);
            if ( v2 >= 0 )
            {
              if ( v7 == 1 )
              {
                if ( v8 != 4 )
                {
                  v4 = sub_18053A8D4(v10);
                  if ( v4 < 0 )
                    v2 = v4;
                }
              }
              else
              {
                v5 = sub_18053A8D4(v10);
                if ( v5 < 0 )
                  v2 = v5;
              }
            }
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v2;
}
