/*
 * XREFs of sub_1804622D4 @ 0x1804622D4
 * Callers:
 *     sub_18046D8A4 @ 0x18046D8A4 (sub_18046D8A4.c)
 * Callees:
 *     ?_HasCapturedContext@_ContextCallback@details@Concurrency@@QEBA_NXZ @ 0x1801357C0 (-_HasCapturedContext@_ContextCallback@details@Concurrency@@QEBA_NXZ.c)
 *     sub_1801357D0 @ 0x1801357D0 (sub_1801357D0.c)
 *     sub_1801358E8 @ 0x1801358E8 (sub_1801358E8.c)
 *     sub_1801359A4 @ 0x1801359A4 (sub_1801359A4.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1804622D4(__int64 a1, IUnknown *a2, __int64 a3)
{
  char v4; // di
  Concurrency::details::_ContextCallback *v5; // rsi
  Concurrency::details::_ContextCallback *v6; // r14
  __int64 v7; // rcx

  *(_QWORD *)a1 = off_1805CD668;
  *(_QWORD *)(a1 + 8) = off_1805CD6A0;
  *(_QWORD *)(a1 + 16) = off_1805CD738;
  *(_QWORD *)(a1 + 24) = off_1805CD788;
  *(_QWORD *)(a1 + 32) = off_1805CD7C0;
  *(_QWORD *)(a1 + 40) = off_1805CD7E0;
  *(_QWORD *)(a1 + 48) = off_1805CD800;
  *(_QWORD *)(a1 + 56) = off_1805CD820;
  v4 = 1;
  *(_DWORD *)(a1 + 64) = 1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 2;
  *(_WORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 1;
  *(_DWORD *)(a1 + 144) = 1;
  v5 = (Concurrency::details::_ContextCallback *)(a1 + 152);
  *(_QWORD *)(a1 + 152) = 0LL;
  v6 = (Concurrency::details::_ContextCallback *)(a1 + 160);
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  *(_DWORD *)(a1 + 224) = 128;
  *(_BYTE *)(a1 + 240) = 0;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_DWORD *)(a1 + 816) = -1;
  *(_QWORD *)(a1 + 820) = 0LL;
  *(_QWORD *)(a1 + 856) = a3;
  *(_DWORD *)(a1 + 864) = 0;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 832) = 0LL;
  *(_QWORD *)(a1 + 840) = 0LL;
  *(_QWORD *)(a1 + 848) = 0LL;
  IUnknown_Set((IUnknown **)(a1 + 192), a2);
  if ( !(unsigned int)SHCORE_190(&unk_1806256A0) )
  {
    sub_1801357D0(a1);
    sub_1801358E8(a1);
    if ( !Concurrency::details::_ContextCallback::_HasCapturedContext(v6)
      || !Concurrency::details::_ContextCallback::_HasCapturedContext(v5)
      || !sub_1801359A4(a1, 3) && !sub_1801359A4(v7, 4) )
    {
      v4 = 0;
    }
    *(_BYTE *)(a1 + 137) = v4;
  }
  return a1;
}
