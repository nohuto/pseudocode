/*
 * XREFs of ?Begin@CProgressDialog@@UAGJW4_SPACTION@@K@Z @ 0x69BBF320
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetTitle@CProgressDialog@@UAGJPBG@Z @ 0x69BC07B0 (-SetTitle@CProgressDialog@@UAGJPBG@Z.c)
 *     ?_BeginAction@CProgressDialog@@AAEJK@Z @ 0x69BC0FE4 (-_BeginAction@CProgressDialog@@AAEJK@Z.c)
 */

int __stdcall CProgressDialog::Begin(CProgressDialog *this, enum _SPACTION a2, unsigned int a3)
{
  int v3; // ebx
  UINT v4; // eax
  HWND v6; // [esp-10h] [ebp-A0h]
  LPARAM v7; // [esp+0h] [ebp-90h]
  WCHAR Buffer[64]; // [esp+Ch] [ebp-84h] BYREF

  if ( *((_DWORD *)this + 28) || !*((_DWORD *)this + 27) || *((_DWORD *)this + 26) )
    return -2147467259;
  if ( !*((_DWORD *)this + 8) )
    IUnknown_GetWindow(*((IUnknown **)this + 2), (HWND *)this + 8);
  v3 = CProgressDialog::_BeginAction((CProgressDialog *)((char *)this - 20), a3);
  if ( v3 >= 0 )
  {
    v6 = (HWND)*((_DWORD *)this + 9);
    *((_DWORD *)this + 25) = a2;
    PostMessageW(v6, 0x8004u, 0LL, v7);
    if ( !*((_DWORD *)this + 37) )
    {
      v4 = dword_6988B548[4 * a2];
      if ( v4 != -1 )
      {
        LoadStringW(g_hinst, v4, Buffer, 64);
        return CProgressDialog::SetTitle((CProgressDialog *)((char *)this - 16), Buffer);
      }
    }
  }
  return v3;
}
