/*
 * XREFs of sub_18054E110 @ 0x18054E110
 * Callers:
 *     <none>
 * Callees:
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054C310 @ 0x18054C310 (sub_18054C310.c)
 *     sub_18054E780 @ 0x18054E780 (sub_18054E780.c)
 *     sub_18054EA90 @ 0x18054EA90 (sub_18054EA90.c)
 */

__int64 __fastcall sub_18054E110(__int64 a1, __int128 *a2, __int128 *a3)
{
  int v6; // ebx
  unsigned int i; // edi
  __int64 v8; // rcx
  char *v9; // rax
  char *v10; // r15
  __int64 v11; // xmm1_8
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int64 v14; // xmm1_8
  __int64 (__fastcall *v15)(__int64 *, __int128 *, __int128 *); // rax
  int v17; // [rsp+20h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+28h] [rbp-41h] BYREF
  __int128 v19; // [rsp+30h] [rbp-39h] BYREF
  __int64 v20; // [rsp+40h] [rbp-29h]
  __int128 v21; // [rsp+50h] [rbp-19h] BYREF
  __int64 v22; // [rsp+60h] [rbp-9h]
  __int64 *v23; // [rsp+70h] [rbp+7h] BYREF
  __int64 v24; // [rsp+78h] [rbp+Fh] BYREF

  v6 = sub_18054EA90(a1, &v17);
  if ( v6 >= 0 )
  {
    if ( v17 )
    {
      for ( i = 0; (int)i < v17; ++i )
      {
        if ( (int)sub_18054E780(a1, i, &pidl2) >= 0 )
        {
          v8 = *(_QWORD *)(a1 + 88);
          if ( v8 )
          {
            v9 = (char *)ILCombine(*(LPCITEMIDLIST *)(v8 + 128), pidl2);
            v10 = v9;
            if ( v9 )
            {
              if ( (int)sub_18054C310(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 144LL), v9, &v24) >= 0 )
              {
                v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 **))v24)(v24, &unk_180676730, &v23);
                if ( v6 >= 0 )
                {
                  v11 = *((_QWORD *)a3 + 2);
                  v19 = *a3;
                  v12 = *a2;
                  v13 = *v23;
                  v20 = v11;
                  v14 = *((_QWORD *)a2 + 2);
                  v21 = v12;
                  v15 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *))(v13 + 192);
                  v22 = v14;
                  v6 = v15(v23, &v21, &v19);
                  (*(void (__fastcall **)(__int64 *))(*v23 + 16))(v23);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
              }
              CoTaskMemFree(v10);
            }
          }
          else
          {
            v6 = -2147418113;
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
