/*
 * XREFs of memcpy_s_1 @ 0x69A8621F
 * Callers:
 *     ?Detach@PropVariant@wil@@QAE?AUtagPROPVARIANT@@XZ @ 0x69A8569F (-Detach@PropVariant@wil@@QAE-AUtagPROPVARIANT@@XZ.c)
 * Callees:
 *     __invalid_parameter_noinfo @ 0x6997CD72 (__invalid_parameter_noinfo.c)
 */

int __cdecl memcpy_s_1(_DWORD *a1)
{
  _DWORD *v1; // ecx
  int result; // eax

  if ( v1 )
  {
    result = 0;
    if ( a1 )
    {
      *v1 = *a1;
      v1[1] = a1[1];
      v1[2] = a1[2];
      v1[3] = a1[3];
    }
    else
    {
      *v1 = 0;
      v1[1] = 0;
      v1[2] = 0;
      v1[3] = 0;
      *__errno() = 22;
      _invalid_parameter_noinfo();
      return 22;
    }
  }
  else
  {
    *__errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  return result;
}
