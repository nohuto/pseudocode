/*
 * XREFs of ?default_error_condition@_System_error_category@std@@UBE?AVerror_condition@2@H@Z @ 0x101C8B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Syserror_map@std@@YAPBDH@Z @ 0x10126ED6 (-_Syserror_map@std@@YAPBDH@Z.c)
 */

int *__stdcall std::_System_error_category::default_error_condition(int *a1, int a2)
{
  bool v2; // zf
  int *result; // eax

  v2 = std::_Syserror_map(a2) == 0;
  result = a1;
  *a1 = a2;
  if ( v2 )
    a1[1] = (int)std::_Error_objects<int>::_System_object;
  else
    a1[1] = (int)std::_Error_objects<int>::_Generic_object;
  return result;
}
