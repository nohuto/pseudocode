/*
 * XREFs of ?CreateInstance@CSprocketsAdorner@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180023CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSprocketsAdorner::CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v4; // edi
  _DWORD *v5; // rax
  _DWORD *v6; // rbx

  v4 = -2147024882;
  v5 = operator new(0x250uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 1;
    *((_QWORD *)v5 + 6) = &unk_18061D770;
    v5[14] = 191;
    *(_QWORD *)v5 = &CSprocketsAdorner::`vftable';
    v5[42] = 1;
    *((_QWORD *)v5 + 20) = &CDropShadowAdorner::`vftable';
    *((_QWORD *)v5 + 26) = &unk_18061D770;
    v5[54] = 191;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = (**(__int64 (__fastcall ***)(_DWORD *, const struct _GUID *, void **))v6)(v6, a1, a2);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
