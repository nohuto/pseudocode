/*
 * XREFs of ?_ShouldCheckApartments@@YG_NW4ApartmentCheckEnum@@@Z @ 0x100A9D5E
 * Callers:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ @ 0x10104A43 (-InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __thiscall _ShouldCheckApartments(void *this)
{
  int v2; // eax
  char v3; // bl
  int v5; // ecx
  WCHAR Filename[260]; // [esp+8h] [ebp-20Ch] BYREF

  if ( this == (void *)2 )
    return 1;
  v2 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
  v3 = 1;
  if ( !`_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
  {
    if ( GetModuleFileNameW(0, Filename, 0x104u) )
    {
      v5 = (FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1) + 1;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = v5;
    }
    else
    {
      v5 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    }
    if ( v5 != 1 )
      return 0;
    if ( this != (void *)1 )
      return v3;
    if ( IsAppCompatModeEnabled(16) )
    {
      v2 = 2;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
    }
    else
    {
      v2 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    }
  }
  if ( v2 != 1 )
    return 0;
  return v3;
}
