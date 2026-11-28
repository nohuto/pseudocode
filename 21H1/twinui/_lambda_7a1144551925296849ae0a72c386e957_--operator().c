/*
 * XREFs of _lambda_7a1144551925296849ae0a72c386e957_::operator() @ 0x102D8F97
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7a1144551925296849ae0a72c386e957___::Run @ 0x102D92F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7a1144551925296849ae0a72c386e957___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_7a1144551925296849ae0a72c386e957_::operator()(_DWORD **this)
{
  _DWORD *v1; // edi
  int result; // eax
  unsigned int i; // ebx
  int v4; // edi
  int v5; // eax
  unsigned int v6; // [esp+10h] [ebp-18h] BYREF
  _DWORD *v7; // [esp+14h] [ebp-14h]
  int v8[3]; // [esp+18h] [ebp-10h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v1 = this;
  v7 = this;
  result = (*(int (__thiscall **)(_DWORD, _DWORD *, unsigned int *))(*this[1] + 12))(
             *(_DWORD *)(*this[1] + 12),
             this[1],
             &v6);
  if ( result >= 0 )
  {
    for ( i = 0; i < v6; ++i )
    {
      v8[0] = 0;
      v9 = 0;
      v4 = v1[1];
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v8);
      v5 = (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, int *))(*(_DWORD *)v4 + 16))(
             *(_DWORD *)(*(_DWORD *)v4 + 16),
             v4,
             i,
             &_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270,
             v8);
      v1 = v7;
      if ( v5 >= 0 )
        (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v8[0] + 16))(
          *(_DWORD *)(*(_DWORD *)v8[0] + 16),
          v8[0],
          *v7,
          v7[2]);
      v9 = -1;
      result = Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v8);
    }
  }
  return result;
}
