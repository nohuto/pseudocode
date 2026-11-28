/*
 * XREFs of sub_1800659A0 @ 0x1800659A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800659A0(__int64 a1)
{
  __int64 v2; // rcx
  HRESULT Instance; // edi
  IUnknown *v4; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  DWORD CurrentProcessId; // eax
  int v7; // ebx
  int v9; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *pProxy[2]; // [rsp+48h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &unk_18064AFF0);
  Instance = CoInitializeEx(0LL, 4u);
  if ( Instance >= 0 )
  {
    pProxy[0] = 0LL;
    Instance = CoCreateInstance(&stru_18061BF30, 0LL, 0x4004u, &stru_18061BF40, (LPVOID *)pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy[0], 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 3u, 3u, 0LL, 0);
      if ( Instance >= 0 )
      {
        v4 = pProxy[0];
        QueryInterface = pProxy[0]->lpVtbl[2].QueryInterface;
        CurrentProcessId = GetCurrentProcessId();
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64 (__fastcall *)(LPVOID), int *))QueryInterface)(
                     v4,
                     CurrentProcessId,
                     a1,
                     sub_180108740,
                     &v9);
        if ( Instance >= 0 )
        {
          v7 = v9;
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 256) = v7;
        }
      }
    }
    sub_1800056F0((__int64 *)pProxy);
    CoUninitialize();
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v2, &unk_18064ACB0);
  return (unsigned int)Instance;
}
