/*
 * XREFs of sub_180353E64 @ 0x180353E64
 * Callers:
 *     sub_180353D3C @ 0x180353D3C (sub_180353D3C.c)
 *     sub_180358BE0 @ 0x180358BE0 (sub_180358BE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803505C8 @ 0x1803505C8 (sub_1803505C8.c)
 *     sub_180350A38 @ 0x180350A38 (sub_180350A38.c)
 *     sub_180350BD4 @ 0x180350BD4 (sub_180350BD4.c)
 *     sub_1803527E0 @ 0x1803527E0 (sub_1803527E0.c)
 *     sub_180357AD0 @ 0x180357AD0 (sub_180357AD0.c)
 */

__int64 __fastcall sub_180353E64(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  int i; // ebx
  unsigned int v7; // edi
  int v8; // r13d
  unsigned int v9; // r14d
  __int64 v10; // rcx
  unsigned int v11; // esi
  __int64 (__fastcall ***v12)(_QWORD); // rcx
  _QWORD v15[2]; // [rsp+38h] [rbp-91h] BYREF
  int v16; // [rsp+4Ch] [rbp-7Dh]
  void *v17; // [rsp+58h] [rbp-71h] BYREF
  __int64 v18[2]; // [rsp+60h] [rbp-69h] BYREF
  _QWORD v19[10]; // [rsp+70h] [rbp-59h] BYREF
  int v20; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v21; // [rsp+C4h] [rbp-5h] BYREF
  PROPVARIANT pvar; // [rsp+C8h] [rbp-1h] BYREF

  if ( *(_QWORD *)(a1 + 392) )
  {
    i = sub_180357AD0();
    if ( i >= 0 )
    {
      i = sub_1803505C8(v5, &v17);
      if ( i >= 0 )
      {
        v7 = 0;
        v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
        v9 = 0;
        do
        {
          if ( (int)v9 >= v8 )
            break;
          memset(v19, 0, 0x48uLL);
          v10 = *(_QWORD *)(a1 + 392);
          LODWORD(v19[0]) = 72;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(*(_QWORD *)v10 + 48LL))(v10, v9, v19, 1LL);
          if ( i >= 0 )
          {
            i = (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))v19[3])(v19[3], &xmmword_180635BC0, v18);
            if ( i >= 0 )
            {
              i = sub_180350A38((__int64)v15, v18[0] + 24);
              if ( i >= 0 )
              {
                *(_QWORD *)&pvar.vt = 31LL;
                *(_OWORD *)&pvar.decVal.Lo32 = v15[0];
                i = (*(__int64 (__fastcall **)(void *, PROPVARIANT *, unsigned int *))(*(_QWORD *)v17 + 56LL))(
                      v17,
                      &pvar,
                      &v21);
                if ( !i )
                {
                  i = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)v17 + 104LL))(v17, v21, &v20);
                  if ( i >= 0 && (v20 & 2) == 0 )
                  {
                    if ( v16 )
                    {
                      i = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v17 + 80LL))(v17, &pvar);
                      if ( i >= 0 )
                      {
                        --v7;
                        i = 1;
                      }
                    }
                  }
                }
                if ( i == 1 )
                {
                  i = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v17 + 64LL))(v17, v7, &pvar);
                  if ( !i )
                  {
                    if ( v16 )
                      i = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v17 + 112LL))(v17, v7, 2LL);
                    ++v7;
                  }
                }
                sub_180350BD4((__int64)v15);
              }
              sub_1803527E0(v18[0]);
            }
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19[3] + 16LL))(v19[3]);
          }
          ++v9;
        }
        while ( i >= 0 );
        if ( i >= 0 )
        {
          i = (***(__int64 (__fastcall ****)(_QWORD, IID *, __int64 *))(a1 + 368))(
                *(_QWORD *)(a1 + 368),
                &stru_180622640,
                v18);
          if ( i >= 0 )
          {
            v11 = 0;
            for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18[0] + 96LL))(v18[0], &v20); i >= 0; ++v11 )
            {
              if ( (int)v11 >= v20 )
                break;
              memset(&pvar, 0, sizeof(pvar));
              i = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v18[0] + 88LL))(
                    v18[0],
                    v11,
                    &pvar);
              if ( i >= 0 )
              {
                i = (*(__int64 (__fastcall **)(void *, PROPVARIANT *, unsigned int *))(*(_QWORD *)v17 + 56LL))(
                      v17,
                      &pvar,
                      &v21);
                if ( i == 1 )
                {
                  i = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v17 + 64LL))(v17, v7, &pvar);
                  if ( i >= 0 )
                    i = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v17 + 112LL))(v17, v7++, 4LL);
                }
                PropVariantClear(&pvar);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
            if ( i >= 0 )
              i = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v17)(v17, a2, a3);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
  }
  else
  {
    v12 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 376);
    if ( v12 || (v12 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 368)) != 0LL )
    {
      return (unsigned int)(**v12)(v12);
    }
    else
    {
      *a3 = 0LL;
      return (unsigned int)-2147467262;
    }
  }
  return (unsigned int)i;
}
