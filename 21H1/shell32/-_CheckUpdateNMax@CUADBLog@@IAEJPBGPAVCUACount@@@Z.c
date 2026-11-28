/*
 * XREFs of ?_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z @ 0x69917ADE
 * Callers:
 *     ?AddUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69917F70 (-AddUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z @ 0x69963F0E (-IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z @ 0x69C976C1 (-SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69C978B6 (-SetUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ?SetNMaxCandidate@CUASession@@UAEJW4_tagNMAXCOLS@@PBUSNMaxEntry@@@Z @ 0x698F0E30 (-SetNMaxCandidate@CUASession@@UAEJW4_tagNMAXCOLS@@PBUSNMaxEntry@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     StringCopyWorkerW_0 @ 0x69920820 (StringCopyWorkerW_0.c)
 *     ?_CalculateN@@YGNIIKPAVIUASession@@@Z @ 0x69939975 (-_CalculateN@@YGNIIKPAVIUASession@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __thiscall CUADBLog::_CheckUpdateNMax(
        CUADBLog *this,
        const unsigned __int16 *cchDest,
        struct CUACount *cchDest_4)
{
  STRSAFE_LPWSTR v3; // ecx
  HRESULT v4; // ebx
  _DWORD *v5; // edi
  unsigned int v6; // esi
  BOOL v7; // ecx
  double v8; // st7
  unsigned int v9; // esi
  int v10; // edx
  bool v11; // zf
  size_t v13; // [esp-8h] [ebp-6B0h]
  size_t v14; // [esp-4h] [ebp-6ACh]
  size_t *v15; // [esp+0h] [ebp-6A8h]
  unsigned int v16; // [esp+0h] [ebp-6A8h]
  unsigned int v17; // [esp+0h] [ebp-6A8h]
  unsigned int v18; // [esp+0h] [ebp-6A8h]
  const wchar_t *v19; // [esp+4h] [ebp-6A4h]
  struct IUASession *v20; // [esp+4h] [ebp-6A4h]
  struct IUASession *v21; // [esp+4h] [ebp-6A4h]
  struct IUASession *v22; // [esp+4h] [ebp-6A4h]
  size_t v23; // [esp+8h] [ebp-6A0h]
  unsigned int v24; // [esp+10h] [ebp-698h]
  _DWORD *v26; // [esp+18h] [ebp-690h]
  int v27; // [esp+1Ch] [ebp-68Ch]
  double v28; // [esp+20h] [ebp-688h]
  double v29; // [esp+28h] [ebp-680h]
  _QWORD v30[67]; // [esp+38h] [ebp-670h] BYREF
  _DWORD v31[134]; // [esp+250h] [ebp-458h] BYREF
  unsigned int v32[134]; // [esp+468h] [ebp-240h] BYREF
  _BYTE v33[16]; // [esp+680h] [ebp-28h] BYREF
  char v34[20]; // [esp+690h] [ebp-18h] BYREF

  LODWORD(v14) = 520;
  qmemcpy(v32, (char *)this + 2248, 0x214u);
  memset((char *)&v30[1] + 4, 0, v14);
  v30[0] = *(_QWORD *)((char *)cchDest_4 + 4);
  LODWORD(v13) = cchDest;
  LODWORD(v30[1]) = *((_DWORD *)cchDest_4 + 3);
  v4 = StringCopyWorkerW_0(v3, v13, v15, v19, v23);
  if ( v4 >= 0 )
  {
    v5 = (_DWORD *)((char *)this + 1164);
    v27 = 0;
    v26 = (_DWORD *)((char *)this + 1164);
    v29 = _CalculateN(v30[1], (unsigned int)this + 1164, v16, v20);
    v6 = 0;
    v28 = _CalculateN(v32[2], (unsigned int)this + 1164, v17, v21);
    v24 = 0;
    do
    {
      if ( v6 >= 8 )
        break;
      v4 = 0;
      qmemcpy(v31, (char *)this + 532 * *(int *)((char *)&dword_6985FB40 + v6) + 1184, 0x214u);
      v5 = (_DWORD *)((char *)this + 1164);
      v8 = _CalculateN(v31[2], (unsigned int)v26, v18, v22);
      v9 = v24;
      v10 = 0;
      if ( *(int *)((char *)&dword_6985FB40 + v24) )
      {
        v7 = v31[1] < HIDWORD(v30[0]);
        v11 = HIDWORD(v30[0]) == v31[1];
      }
      else
      {
        v7 = v31[0] < LODWORD(v30[0]);
        v11 = LODWORD(v30[0]) == v31[0];
      }
      LOBYTE(v10) = v11;
      if ( v7 || v10 && v8 < v29 || CompareStringOrdinal((LPCWCH)&v30[1] + 2, -1, (LPCWCH)&v31[3], -1, 1) == 2 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v7,
            (const EVENT_DESCRIPTOR *)Shell32_UA_ReplaceNMaxCandidate_Info,
            v7,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v34);
        CUASession::SetNMaxCandidate(v26, *(int *)((char *)&dword_6985FB40 + v24), v30);
        v8 = v29;
        qmemcpy(v31, v30, 0x214u);
        v7 = 0;
        v9 = v24;
        v5 = (_DWORD *)((char *)this + 1164);
      }
      if ( v28 < v8 )
      {
        v28 = v8;
        v27 = 1;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            1,
            (const EVENT_DESCRIPTOR *)Shell32_UA_ReplaceNMaxCandidate_Info,
            1,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v33);
        v4 = CUASession::SetNMaxCandidate(v5, 2, v31);
      }
      v6 = v9 + 4;
      v24 = v6;
    }
    while ( v4 >= 0 );
    if ( v4 >= 0 && (!v27 && CompareStringOrdinal((LPCWCH)&v30[1] + 2, -1, (LPCWCH)&v32[3], -1, 1) == 2 || v28 < v29) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v7,
          (const EVENT_DESCRIPTOR *)Shell32_UA_ReplaceNMaxCandidate_Info,
          v7,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v33);
      return CUASession::SetNMaxCandidate(v5, 2, v30);
    }
  }
  return v4;
}
