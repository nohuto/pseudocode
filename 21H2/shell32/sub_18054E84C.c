/*
 * XREFs of sub_18054E84C @ 0x18054E84C
 * Callers:
 *     sub_18054EAE0 @ 0x18054EAE0 (sub_18054EAE0.c)
 * Callees:
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054E780 @ 0x18054E780 (sub_18054E780.c)
 *     sub_18054EA90 @ 0x18054EA90 (sub_18054EA90.c)
 */

__int64 __fastcall sub_18054E84C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  __int64 v6; // rbx
  signed int v7; // edi
  _QWORD *v8; // rsi
  __int64 v9; // rdx
  LPVOID *v10; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( (int)sub_18054EA90(a1, &hMem) >= 0 )
  {
    v6 = (unsigned int)hMem;
    if ( (_DWORD)hMem )
    {
      hMem = 0LL;
      if ( is_mul_ok((int)v6, 8uLL) )
      {
        v5 = sub_1800484CC((int)v6, 64, 8LL * (int)v6, &hMem);
        if ( v5 >= 0 )
        {
          v7 = 0;
          if ( (int)v6 > 0 )
          {
            v8 = hMem;
            do
            {
              if ( (int)sub_18054E780(a1, v7, (__int64 *)&pidl) >= 0 )
                *v8 = ILCloneFirst(pidl);
              ++v7;
              ++v8;
            }
            while ( v7 < (int)v6 );
          }
          v9 = *(_QWORD *)(a1 + 88);
          if ( v9 )
            v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HLOCAL, const IID *, _QWORD, _QWORD *))(**(_QWORD **)(v9 + 104) + 80LL))(
                   *(_QWORD *)(v9 + 104),
                   *(_QWORD *)(v9 + 144),
                   (unsigned int)v6,
                   hMem,
                   &stru_18061F440,
                   0LL,
                   a3);
          else
            v5 = -2147418113;
          if ( (int)v6 > 0 )
          {
            v10 = (LPVOID *)hMem;
            do
            {
              if ( *v10 )
                CoTaskMemFree(*v10);
              ++v10;
              --v6;
            }
            while ( v6 );
          }
          LocalFree(hMem);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v5;
}
