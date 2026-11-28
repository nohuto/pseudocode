/*
 * XREFs of _tr_init @ 0x1800BA004
 * Callers:
 *     deflateReset @ 0x1800B9F50 (deflateReset.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tr_init(__int64 a1)
{
  *(_DWORD *)(a1 + 5900) = 8;
  *(_QWORD *)(a1 + 2880) = a1 + 188;
  *(_QWORD *)(a1 + 2896) = &off_18038C2C8;
  *(_QWORD *)(a1 + 2904) = a1 + 2480;
  *(_QWORD *)(a1 + 2920) = &off_18038C2A8;
  *(_QWORD *)(a1 + 2928) = a1 + 2724;
  *(_QWORD *)(a1 + 2944) = &unk_18038C2E8;
  *(_WORD *)(a1 + 5904) = 0;
  *(_DWORD *)(a1 + 5908) = 0;
  return init_block();
}
