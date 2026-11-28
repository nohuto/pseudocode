/*
 * XREFs of ?AddWindow@CBamThrottleSettings@@AAEJPAUHWND__@@HH@Z @ 0x100CCF00
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z @ 0x100CBFF0 (-s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@PAVCTrackedWindow@@V?$allocator@PAVCTrackedWindow@@@std@@@std@@IAEXI@Z @ 0x100E427E (-_Reserve@-$vector@PAVCTrackedWindow@@V-$allocator@PAVCTrackedWindow@@@std@@@std@@IAEXI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __thiscall CBamThrottleSettings::AddWindow(CBamThrottleSettings *this, HWND a2, int a3, int a4)
{
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  _DWORD *v7; // ecx
  _DWORD *v8; // eax
  _DWORD *v9; // edx
  int v11; // esi
  _DWORD v12[6]; // [esp+0h] [ebp-2Ch] BYREF
  _DWORD v13[5]; // [esp+18h] [ebp-14h] BYREF

  v13[1] = v12;
  v5 = operator new(0xCu, (const struct std::nothrow_t *)std::nothrow);
  v6 = v5;
  v12[5] = v5;
  if ( v5 )
  {
    *v5 = a2;
    v5[1] = a3;
    v5[2] = a4;
  }
  else
  {
    v6 = 0;
  }
  v13[0] = v6;
  if ( !v6 )
    return -2147024882;
  v13[4] = 0;
  v7 = v13;
  v8 = (_DWORD *)*((_DWORD *)this + 30);
  LOBYTE(v7) = v13 < v8 && (v7 = v13, *((_DWORD *)this + 29) <= (unsigned int)v13);
  v9 = (_DWORD *)*((_DWORD *)this + 31);
  if ( (_BYTE)v7 )
  {
    v11 = ((int)v13 - *((_DWORD *)this + 29)) >> 2;
    if ( v8 == v9 )
      std::vector<CTrackedWindow *>::_Reserve(v7);
    **((_DWORD **)this + 30) = *(_DWORD *)(*((_DWORD *)this + 29) + 4 * v11);
  }
  else
  {
    if ( v8 == v9 )
    {
      std::vector<CTrackedWindow *>::_Reserve(v7);
      v8 = (_DWORD *)*((_DWORD *)this + 30);
    }
    *v8 = v6;
  }
  *((_DWORD *)this + 30) += 4;
  return 0;
}
