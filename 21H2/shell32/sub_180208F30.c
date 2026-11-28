/*
 * XREFs of sub_180208F30 @ 0x180208F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18001CB20 @ 0x18001CB20 (sub_18001CB20.c)
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18008AB14 @ 0x18008AB14 (sub_18008AB14.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_1800CF564 @ 0x1800CF564 (sub_1800CF564.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020918C @ 0x18020918C (sub_18020918C.c)
 *     sub_180219914 @ 0x180219914 (sub_180219914.c)
 *     sub_18021A3C4 @ 0x18021A3C4 (sub_18021A3C4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180208F30(__int64 a1, const ITEMIDLIST *a2, int a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // edi
  __int64 v11; // rcx
  int v12; // eax
  void *v13; // rcx
  LPVOID lpMem; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( ILIsEqual(a2, *(LPCITEMIDLIST *)(a1 + 592)) && (a3 & (unsigned int)sub_1800CF564(a1 - 128)) == a3 )
  {
    v19 = 0LL;
    v7 = sub_18008AB14(a1 - 128, 0, v8, (__int64)&v19);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
      if ( v7 >= 0 )
      {
        lpMem = 0LL;
        v9 = 1LL;
        if ( v18 )
          v9 = v18;
        if ( sub_180035524((__int64 *)&lpMem, v9) )
        {
          v7 = 0;
          v10 = 0;
          do
          {
            if ( v10 >= v18 )
              break;
            v17 = 0LL;
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v19 + 32LL))(
                   v19,
                   v10,
                   &unk_180621110,
                   &v17);
            if ( v7 >= 0 )
            {
              v12 = sub_180219914(v11, v17);
              if ( sub_18001CB20(v12, a3, 0) )
              {
                v7 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, HLOCAL *))(*(_QWORD *)v17 + 72LL))(
                       v17,
                       &unk_1806505D0,
                       &stru_18061B040,
                       &hMem);
                if ( v7 >= 0 )
                {
                  v7 = sub_1800FE694((__int64 *)&lpMem, (__int64)hMem);
                  if ( v7 >= 0 )
                    (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 8LL))(hMem);
                  (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
                }
              }
            }
            sub_1800056F0(&v17);
            ++v10;
          }
          while ( v7 >= 0 );
          if ( v7 >= 0 )
          {
            v7 = sub_18020918C(&lpMem, &hMem, &v17);
            if ( v7 >= 0 )
            {
              v7 = sub_18021A3C4(hMem, (unsigned int)v17, 0LL, a4);
              LocalFree(hMem);
            }
          }
        }
        else
        {
          v7 = -2147024882;
        }
        v13 = lpMem;
        if ( lpMem )
        {
          sub_180049370(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
          v13 = 0LL;
        }
        if ( v13 )
        {
          sub_180049370(v13, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
          sub_180054C10(0LL);
        }
      }
    }
    sub_180006170(&v19);
  }
  return (unsigned int)v7;
}
