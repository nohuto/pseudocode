/*
 * XREFs of ?GetStateHandle@CallerIdentity@@YGJPBGPAPAX@Z @ 0x69CEBB6B
 * Callers:
 *     ?_CreateHistoryKeyForPackage@@YGJPBG00KPAPAUHKEY__@@@Z @ 0x69CAB8E7 (-_CreateHistoryKeyForPackage@@YGJPBG00KPAPAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CallerIdentity::GetStateHandle(int a1, _DWORD *a2)
{
  int v3; // eax
  int result; // eax
  bool v5; // sf

  v3 = OpenStateExplicit(-6, a1);
  *a2 = v3;
  if ( v3 )
    return 0;
  result = GetLastError();
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
    return -2147467259;
  return result;
}
