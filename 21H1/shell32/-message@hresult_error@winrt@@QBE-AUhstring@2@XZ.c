/*
 * XREFs of ?message@hresult_error@winrt@@QBE?AUhstring@2@XZ @ 0x6998221A
 * Callers:
 *     ?MaybeGetExceptionString@details@wil@@YGXABUhresult_error@winrt@@PAGI@Z @ 0x69981C25 (-MaybeGetExceptionString@details@wil@@YGXABUhresult_error@winrt@@PAGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _HeapFree@12 @ 0x6997CFF2 (_HeapFree@12.c)
 *     _WINRT_FormatMessageW@28 @ 0x6997D052 (_WINRT_FormatMessageW@28.c)
 *     _SysFreeString@4 @ 0x6997D07A (_SysFreeString@4.c)
 *     _GetProcessHeap@0 @ 0x6997D0A7 (_GetProcessHeap@0.c)
 *     _WINRT_SysStringLen@4 @ 0x6997D1A1 (_WINRT_SysStringLen@4.c)
 *     ?trim_hresult_message@impl@winrt@@YG?AUhstring@2@QBGI@Z @ 0x69982588 (-trim_hresult_message@impl@winrt@@YG-AUhstring@2@QBGI@Z.c)
 */

int __thiscall winrt::hresult_error::message(DWORD *this, int a2)
{
  DWORD v3; // ecx
  UINT v4; // eax
  BSTR v5; // edx
  DWORD v6; // eax
  HANDLE ProcessHeap; // eax
  void *v9; // [esp-4h] [ebp-28h]
  int v10; // [esp+Ch] [ebp-18h] BYREF
  WCHAR Buffer[2]; // [esp+10h] [ebp-14h] BYREF
  BSTR v12; // [esp+14h] [ebp-10h] BYREF
  BSTR bstrString; // [esp+18h] [ebp-Ch] BYREF
  BSTR pbstr; // [esp+1Ch] [ebp-8h] BYREF

  v3 = this[3];
  if ( v3 )
  {
    v10 = 0;
    v12 = 0;
    pbstr = 0;
    bstrString = 0;
    if ( !(*(int (__thiscall **)(_DWORD, DWORD, BSTR *, int *, BSTR *, BSTR *))(*(_DWORD *)v3 + 12))(
            *(_DWORD *)(*(_DWORD *)v3 + 12),
            v3,
            &v12,
            &v10,
            &pbstr,
            &bstrString)
      && v10 == this[2] )
    {
      if ( pbstr )
      {
        v4 = WINRT_SysStringLen(pbstr);
        v5 = pbstr;
      }
      else
      {
        v4 = WINRT_SysStringLen(v12);
        v5 = v12;
      }
      winrt::impl::trim_hresult_message(a2, v5, v4);
      if ( bstrString )
      {
        SysFreeString(bstrString);
        bstrString = 0;
      }
      if ( pbstr )
      {
        SysFreeString(pbstr);
        pbstr = 0;
      }
      if ( v12 )
        SysFreeString(v12);
      return a2;
    }
    if ( bstrString )
    {
      SysFreeString(bstrString);
      bstrString = 0;
    }
    if ( pbstr )
    {
      SysFreeString(pbstr);
      pbstr = 0;
    }
    if ( v12 )
      SysFreeString(v12);
  }
  *(_DWORD *)Buffer = 0;
  v6 = WINRT_FormatMessageW(0x1300u, 0, this[2], 0x400u, Buffer, 0, 0);
  winrt::impl::trim_hresult_message(a2, *(_DWORD *)Buffer, v6);
  if ( *(_DWORD *)Buffer )
  {
    v9 = *(void **)Buffer;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v9);
  }
  return a2;
}
