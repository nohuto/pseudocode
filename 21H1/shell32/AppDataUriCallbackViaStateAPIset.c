/*
 * XREFs of AppDataUriCallbackViaStateAPIset @ 0x69A6DBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall AppDataUriCallbackViaStateAPIset(int a1, int a2, int a3, int a4, int a5)
{
  unsigned int v5; // esi
  int v6; // eax
  int v7; // edi
  int v8; // eax
  signed int LastError; // eax
  signed int v10; // eax
  int v12; // [esp-8h] [ebp-Ch]

  v5 = -2147024809;
  if ( a1 )
  {
    if ( !a3 )
      return v5;
  }
  else if ( a3 )
  {
    return v5;
  }
  if ( a1 )
    v6 = OpenStateExplicit(a3, a1);
  else
    v6 = OpenState();
  v7 = v6;
  if ( v6 )
  {
    if ( a2 == 1 )
    {
      v8 = 1;
    }
    else
    {
      switch ( a2 )
      {
        case 2:
          v12 = 2;
          break;
        case 3:
          v12 = 3;
          break;
        case 4:
          v12 = 4;
          break;
        default:
LABEL_22:
          CloseState(v7);
          return v5;
      }
      v8 = v12;
    }
    if ( GetStateFolder(v7, v8, a4, a5) )
    {
      v5 = 0;
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
    }
    goto LABEL_22;
  }
  v10 = GetLastError();
  v5 = v10;
  if ( v10 > 0 )
    return (unsigned __int16)v10 | 0x80070000;
  return v5;
}
