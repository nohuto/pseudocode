/*
 * XREFs of ?_GetShellDetails@CFolder@@AAEPAUIShellDetails@@XZ @ 0x69CCBA91
 * Callers:
 *     ?GetDetailsOf@CFolder@@UAGJUtagVARIANT@@HPAPAG@Z @ 0x69CCADC0 (-GetDetailsOf@CFolder@@UAGJUtagVARIANT@@HPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

struct IShellDetails *__thiscall CFolder::_GetShellDetails(CFolder *this)
{
  char *v1; // edi
  struct IShellDetails *result; // eax
  int v3; // edx

  v1 = (char *)this + 60;
  result = (struct IShellDetails *)*((_DWORD *)this + 15);
  if ( !result )
  {
    v3 = *((_DWORD *)this + 13);
    if ( v3 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD, GUID *, char *))(*(_DWORD *)v3 + 32))(
        *(_DWORD *)(*(_DWORD *)v3 + 32),
        v3,
        *((_DWORD *)this + 18),
        &_GUID_000214ec_0000_0000_c000_000000000046,
        (char *)this + 60);
      return *(struct IShellDetails **)v1;
    }
  }
  return result;
}
