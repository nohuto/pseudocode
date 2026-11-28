/*
 * XREFs of ?MakeAccessible@CViewSlider@@QAEJXZ @ 0x69BAD578
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BADBC6 (-SliderWndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CViewSlider::MakeAccessible(CViewSlider *this)
{
  int result; // eax
  LPVOID *v2; // esi
  WCHAR Buffer[256]; // [esp+10h] [ebp-204h] BYREF

  result = 0;
  v2 = (LPVOID *)((char *)this + 168);
  if ( !*((_DWORD *)this + 42) )
  {
    result = LoadStringW(g_hinst, 0x79B7u, Buffer, 256);
    if ( result >= 0 )
    {
      result = CoCreateInstance(&CLSID_AccPropServices, 0, 0x15u, &_GUID_6e26e776_04f0_495d_80e4_3330352e3169, v2);
      if ( result >= 0 )
        return (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int, _DWORD, unsigned int, _DWORD, _DWORD, _DWORD, WCHAR *))(*(_DWORD *)*v2 + 28))(
                 *(_DWORD *)(*(_DWORD *)*v2 + 28),
                 *v2,
                 *((_DWORD *)this + 9),
                 -4,
                 0,
                 PROPID_ACC_VALUEMAP.Data1,
                 *(_DWORD *)&PROPID_ACC_VALUEMAP.Data2,
                 *(_DWORD *)PROPID_ACC_VALUEMAP.Data4,
                 *(_DWORD *)&PROPID_ACC_VALUEMAP.Data4[4],
                 Buffer);
    }
  }
  return result;
}
