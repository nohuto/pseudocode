/*
 * XREFs of sub_1801EAB20 @ 0x1801EAB20
 * Callers:
 *     OpenAs_RunDLLW @ 0x1801E9DE0 (OpenAs_RunDLLW.c)
 *     SHOpenWithDialog @ 0x1801EAE10 (SHOpenWithDialog.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EA098 @ 0x1801EA098 (sub_1801EA098.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801EAB20(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  __int64 v5; // r8
  int v6; // edi
  __int64 v7; // rdx
  unsigned int v8; // esi
  __int64 v9; // rcx
  IUnknown *pUnk; // [rsp+30h] [rbp-28h] BYREF

  v4 = sub_18008B750();
  v6 = v4;
  if ( v4 >= 0 )
  {
    v9 = *(unsigned int *)(a2 + 16);
    v7 = ~(unsigned __int8)*(_DWORD *)(a2 + 16) & 4 | 0x40u;
    v8 = ~(unsigned __int8)*(_DWORD *)(a2 + 16) & 4 | 0x48;
    LOBYTE(v9) = v9 & 0xC0;
    if ( !(_BYTE)v9 )
      v8 = ~(unsigned __int8)*(_DWORD *)(a2 + 16) & 4 | 0x40;
    pUnk = 0LL;
    v6 = sub_1801EA098(v9, v7, v5, (LPVOID *)&pUnk);
    if ( v6 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
             pUnk,
             a1,
             *(_QWORD *)a2,
             v8);
    }
    sub_1800056F0((__int64 *)&pUnk);
  }
  if ( !v4 )
    CoUninitialize();
  return (unsigned int)v6;
}
