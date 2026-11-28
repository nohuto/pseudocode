/*
 * XREFs of SHCreateDrvExtIcon @ 0x1802B7070
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateDrvExtIcon(PCWSTR pszSrch, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // edi
  PWSTR v9; // rax

  *a3 = 0LL;
  v6 = operator new(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *((_DWORD *)v6 + 4) = 1;
    *v6 = &CDrvExtIconBase::`vftable'{for `IExtractIconA'};
    v6[1] = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v9 = StrDupW(pszSrch);
    v7[3] = v9;
    if ( v9 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    else
      v8 = -2147024882;
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
