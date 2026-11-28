/*
 * XREFs of NtfsUpdateShareAccess @ 0x1C0208DA8
 * Callers:
 *     NtfsOpenAttribute @ 0x1C012B8F0 (NtfsOpenAttribute.c)
 * Callees:
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00FFD4C (NtfsSyncLinkShareAccessInternal.c)
 */

__int64 __fastcall NtfsUpdateShareAccess(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // r9

  v5 = 0LL;
  if ( (a2 & 3) == 0 || (a2 & 1) == 0 )
    goto LABEL_9;
  if ( !a4 )
  {
    if ( *(_WORD *)(a3 + 248) || (v6 = *(_DWORD *)(a3 + 240), v6 != 128) && (v6 || (*(_DWORD *)(a3 + 184) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(a3 + 240) != 160 )
        goto LABEL_11;
    }
    *(_BYTE *)(a1 + 76) = 0;
    *(_BYTE *)(a1 + 79) = 1;
LABEL_9:
    if ( !a4 )
      goto LABEL_11;
  }
  v5 = a4 + 36;
LABEL_11:
  result = IoUpdateLinkShareAccessEx(a1, a3 + 212, v5);
  if ( v5 )
  {
    result = *(_QWORD *)(a4 + 192);
    if ( (unsigned __int8)((*(_BYTE *)(result + 65) & 3) - 1) <= 1u )
      return NtfsSyncLinkShareAccessInternal(a4, *(_QWORD *)(a4 + 48), 0, v8);
  }
  return result;
}
