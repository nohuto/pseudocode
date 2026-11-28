/*
 * XREFs of _SHCreateNotCondition@12 @ 0x69A95330
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateNotConditionEx@16 @ 0x69A529D0 (_SHCreateNotConditionEx@16.c)
 */

HRESULT __stdcall SHCreateNotCondition(_DWORD **a1, int a2, _DWORD *a3)
{
  HRESULT v3; // edi
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF

  v3 = CoCreateInstance(
         &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0,
         1u,
         &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  if ( v3 >= 0 )
  {
    v3 = SHCreateNotConditionEx(a1, (int)ppv, a2, a3);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
