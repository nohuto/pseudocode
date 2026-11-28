/*
 * XREFs of RegCopyTreeW @ 0x1800858D0
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExW @ 0x18002A3A0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002B8E0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     DuplicateKey @ 0x180085B54 (DuplicateKey.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

LSTATUS __stdcall RegCopyTreeW(HKEY hKeySrc, LPCWSTR lpSubKey, HKEY hKeyDest)
{
  __int64 v6; // r15
  HKEY *Heap; // rax
  HKEY *v8; // rbx
  LSTATUS v9; // edi
  WCHAR *v10; // r13
  LSTATUS v11; // esi
  int v12; // r12d
  HKEY *v13; // r14
  DWORD v14; // edx
  HKEY v15; // rcx
  LSTATUS v16; // eax
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v20; // rdi
  HKEY *v21; // r14
  DWORD cchName[4]; // [rsp+40h] [rbp-38h] BYREF
  int v23; // [rsp+98h] [rbp+20h]

  v23 = 0;
  v6 = 0LL;
  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3000uLL);
  v8 = Heap;
  if ( !Heap )
    return 8;
  memset_0(Heap, 0, 0x3000uLL);
  v9 = 8;
  v10 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x202uLL);
  if ( !v10 )
    goto LABEL_18;
  v8[1] = hKeyDest;
  if ( lpSubKey && *lpSubKey )
  {
    v11 = RegOpenKeyExInternalW(hKeySrc, lpSubKey, 8u, 0x2000000u, v8, 0LL);
    if ( v11 )
      goto LABEL_14;
    hKeySrc = *v8;
  }
  else
  {
    *v8 = hKeySrc;
  }
  v11 = DuplicateKey(hKeySrc, hKeyDest, 0LL, 0LL, 0LL);
  if ( v11 )
    goto LABEL_27;
  v12 = 1;
  v13 = v8;
  while ( 1 )
  {
    v14 = *((_DWORD *)v13 + 4);
    v15 = *v13;
    *((_DWORD *)v13 + 4) = v14 + 1;
    cchName[0] = 256;
    v16 = RegEnumKeyExW(v15, v14, v10, cchName, 0LL, 0LL, 0LL, 0LL);
    v11 = v16;
    if ( v16 == 259 )
    {
      if ( v6 > 0 )
      {
        RegCloseKey(*v13);
        RegCloseKey(v13[1]);
        *v13 = 0LL;
        v13[1] = 0LL;
        *((_DWORD *)v13 + 4) = 0;
      }
      v11 = 0;
      v17 = -24LL;
      v18 = -1LL;
      goto LABEL_13;
    }
    if ( v16 )
      goto LABEL_24;
    if ( v12 >= 512 )
      break;
    v10[cchName[0]] = 0;
    v11 = DuplicateKey(*v13, v13[1], v10, &v8[3 * v12], &v8[3 * v12 + 1]);
    if ( v11 )
      goto LABEL_24;
    v17 = 24LL;
    v18 = 1LL;
LABEL_13:
    v23 += v18;
    v12 += v18;
    v13 = (HKEY *)((char *)v13 + v17);
    v6 += v18;
    if ( v6 < 0 )
      goto LABEL_14;
  }
  v11 = 8;
LABEL_24:
  LODWORD(v6) = v23;
LABEL_27:
  v20 = (int)v6;
  if ( (int)v6 > 0 )
  {
    v21 = &v8[3 * (int)v6];
    do
    {
      RegCloseKey(*v21);
      RegCloseKey(v21[1]);
      --v20;
      v21 -= 3;
    }
    while ( v20 > 0 );
  }
LABEL_14:
  if ( lpSubKey )
  {
    if ( *lpSubKey )
      RegCloseKey(*v8);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v9 = v11;
LABEL_18:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return v9;
}
