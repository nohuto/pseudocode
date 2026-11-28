/*
 * XREFs of ?_CheckRenameNMaxEntries@CUADBLog@@IAEJPBG0@Z @ 0x69C979B1
 * Callers:
 *     ?RenameEntry@CUADBLog@@QAEJPBG0@Z @ 0x69C975E5 (-RenameEntry@CUADBLog@@QAEJPBG0@Z.c)
 * Callees:
 *     ?SetNMaxCandidate@CUASession@@UAEJW4_tagNMAXCOLS@@PBUSNMaxEntry@@@Z @ 0x698F0E30 (-SetNMaxCandidate@CUASession@@UAEJW4_tagNMAXCOLS@@PBUSNMaxEntry@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CUADBLog::_CheckRenameNMaxEntries(CUADBLog *this, LPCWCH lpString2, unsigned __int16 *a3)
{
  const WCHAR *v3; // edx
  int v4; // esi
  unsigned int v5; // ebx
  char *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-230h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-22Ch]
  char *v11; // [esp+14h] [ebp-21Ch]
  WCHAR v12[266]; // [esp+18h] [ebp-218h] BYREF

  v3 = lpString2;
  v4 = 0;
  v5 = 0;
  v6 = (char *)this + 1184;
  v11 = (char *)this + 1184;
  do
  {
    if ( v5 >= 3 )
      break;
    qmemcpy(v12, v6, sizeof(v12));
    v4 = 0;
    if ( CompareStringOrdinal(&v12[6], -1, v3, -1, 1) == 2 )
    {
      v4 = StringCchCopyW(260, (char *)&v12[6], a3, v8, v9);
      if ( v4 >= 0 )
        v4 = CUASession::SetNMaxCandidate((_DWORD *)this + 291, v5, v12);
    }
    ++v5;
    v3 = lpString2;
    v6 = v11 + 532;
    v11 += 532;
  }
  while ( v4 >= 0 );
  return v4;
}
