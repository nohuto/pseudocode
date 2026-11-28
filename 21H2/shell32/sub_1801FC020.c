/*
 * XREFs of sub_1801FC020 @ 0x1801FC020
 * Callers:
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FC020(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *(_DWORD *)(a1 + 716)
    && 100LL * *(_QWORD *)(a1 + 736) / a2 < 0x46
    && (unsigned int)ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 696), 12602LL) == 7 )
  {
    return (unsigned int)-2147023673;
  }
  return v2;
}
