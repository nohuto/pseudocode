/*
 * XREFs of ?_OnDisplayError@CInputLimiterNetAddr@@IAEJXZ @ 0x69AAB9F2
 * Callers:
 *     ?_WndProc@CInputLimiterNetAddr@@IAEJPAUHWND__@@IIJ@Z @ 0x69AABB68 (-_WndProc@CInputLimiterNetAddr@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?HRLoadString@@YGJPAUHINSTANCE__@@IPAGHPAH@Z @ 0x69AAB9AB (-HRLoadString@@YGJPAUHINSTANCE__@@IPAGHPAH@Z.c)
 */

int __usercall CInputLimiterNetAddr::_OnDisplayError@<eax>(CInputLimiterNetAddr *this@<ecx>, int a2@<edi>)
{
  signed int v3; // esi
  HWND v5; // [esp-14h] [ebp-230h]
  WPARAM v6; // [esp-Ch] [ebp-228h]
  LPARAM v7; // [esp-4h] [ebp-220h]
  int v8; // [esp+0h] [ebp-21Ch]
  int *v9; // [esp+4h] [ebp-218h]
  _DWORD v10[4]; // [esp+8h] [ebp-214h] BYREF
  struct HINSTANCE__ v11; // [esp+18h] [ebp-204h] BYREF

  v3 = HRLoadString(0x7EF0u, (WCHAR *)&v11, (unsigned int)this, (unsigned __int16 *)this, v8, v9);
  if ( v3 >= 0 )
  {
    LODWORD(v7) = a2;
    v10[0] = 0;
    v10[1] = 0;
    v10[3] = 0;
    v10[2] = &v11;
    HIDWORD(v6) = v10;
    LODWORD(v6) = 0;
    v5 = (HWND)*((_DWORD *)this + 2);
    v10[0] = 16;
    if ( !(unsigned int)SendMessageW(v5, 0x1503u, v6, v7) )
      return -2147467259;
  }
  return v3;
}
