/*
 * XREFs of ?RemoveValues@CUASession@@UAEXPBUSNMaxEntry@@@Z @ 0x69C97F10
 * Callers:
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CUASession::RemoveValues(CUASession *this, const struct SNMaxEntry *a2)
{
  const WCHAR *v3; // ecx
  WCHAR *v4; // edi
  int v5; // ebx
  size_t v6; // [esp-4h] [ebp-14h]

  v3 = (const WCHAR *)((char *)a2 + 12);
  *((_DWORD *)this + 4) -= *((_DWORD *)a2 + 2);
  v4 = (WCHAR *)((char *)this + 20);
  *((_DWORD *)this + 2) -= *(_DWORD *)a2;
  *((_DWORD *)this + 3) -= *((_DWORD *)a2 + 1);
  v5 = 3;
  do
  {
    if ( CompareStringOrdinal(v3, -1, v4 + 6, -1, 1) == 2 )
    {
      *((_DWORD *)this + 404) |= 4u;
      LODWORD(v6) = 532;
      memset(v4, 0, v6);
    }
    v3 = (const WCHAR *)((char *)a2 + 12);
    v4 += 266;
    --v5;
  }
  while ( v5 );
}
