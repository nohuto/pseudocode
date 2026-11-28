/*
 * XREFs of sub_18055DE1C @ 0x18055DE1C
 * Callers:
 *     sub_18004E0B0 @ 0x18004E0B0 (sub_18004E0B0.c)
 *     sub_18055DA7C @ 0x18055DA7C (sub_18055DA7C.c)
 *     sub_18055DB60 @ 0x18055DB60 (sub_18055DB60.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18055DE1C(__int64 a1, int a2, int a3)
{
  char v3; // di
  HHOOK v5; // rcx
  DWORD CurrentThreadId; // eax
  HHOOK v7; // rax

  v3 = a3;
  if ( a3 )
    *(_DWORD *)(a1 + 544) += a2 != 0 ? 1 : -1;
  v5 = *(HHOOK *)a1;
  if ( v5 )
  {
    if ( a2 )
      return;
  }
  else if ( a2 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = SetWindowsHookExW(3, (HOOKPROC)sub_18055CC10, 0LL, CurrentThreadId);
    *(_DWORD *)(a1 + 520) &= ~8u;
    *(_DWORD *)(a1 + 520) |= 8 * (v3 & 1);
    *(_QWORD *)a1 = v7;
    return;
  }
  if ( !*(_DWORD *)(a1 + 544) )
  {
    if ( v5 )
    {
      UnhookWindowsHookEx(v5);
      *(_QWORD *)a1 = 0LL;
    }
  }
}
