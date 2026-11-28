/*
 * XREFs of sub_1803F3FD0 @ 0x1803F3FD0
 * Callers:
 *     sub_1803F974C @ 0x1803F974C (sub_1803F974C.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F3FD0(DirectUI::HWNDElement **a1, int a2, __int64 a3)
{
  unsigned int v6; // edi
  DirectUI::HWNDElement *v7; // rax
  DirectUI::HWNDElement *v8; // rbx

  *a1 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::HWNDElement *)sub_180070F80(0x280uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDElement::HWNDElement(v7);
    *(_QWORD *)v8 = &off_1805E5A38;
    *((_QWORD *)v8 + 46) = 0LL;
    *((_DWORD *)v8 + 103) = 0;
    *((_DWORD *)v8 + 142) = 0;
    *((_QWORD *)v8 + 38) = 0LL;
    v6 = 0;
    *((_DWORD *)v8 + 94) = a2;
    *((_QWORD *)v8 + 32) = a3;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 72));
    (***(void (__fastcall ****)(_QWORD, const IID *, __int64))(a3 + 80))(
      *(_QWORD *)(a3 + 80),
      &stru_180635E90,
      (__int64)v8 + 472);
    *a1 = v8;
  }
  return v6;
}
