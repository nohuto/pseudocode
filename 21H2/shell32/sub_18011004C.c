/*
 * XREFs of sub_18011004C @ 0x18011004C
 * Callers:
 *     Callback @ 0x1800534B0 (Callback.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18011004C(__int64 a1)
{
  HCURSOR v2; // rcx
  DWORD CurrentThreadId; // eax

  v2 = *(HCURSOR *)(a1 + 24);
  if ( v2 )
  {
    SetCursor(v2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 36) )
  {
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(*(_DWORD *)(a1 + 32), CurrentThreadId, 0);
    *(_BYTE *)(a1 + 36) = 0;
  }
}
