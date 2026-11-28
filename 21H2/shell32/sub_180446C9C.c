/*
 * XREFs of sub_180446C9C @ 0x180446C9C
 * Callers:
 *     sub_18044701C @ 0x18044701C (sub_18044701C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180446C9C(__int64 a1)
{
  __int64 result; // rax

  DirectUI::HWNDElement::HWNDElement((DirectUI::HWNDElement *)a1);
  *(_DWORD *)(a1 + 640) = 1;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_QWORD *)a1 = &off_1805EAC40;
  *(_QWORD *)(a1 + 256) = off_1805EAE58;
  *(_QWORD *)(a1 + 264) = off_1805EAE38;
  *(_QWORD *)(a1 + 272) = off_1805EAF00;
  *(_QWORD *)(a1 + 280) = &off_1805EAEF0;
  result = a1;
  *(_QWORD *)(a1 + 712) = 0LL;
  *(_QWORD *)(a1 + 728) = 0LL;
  *(_QWORD *)(a1 + 736) = 0LL;
  *(_QWORD *)(a1 + 744) = 0LL;
  return result;
}
