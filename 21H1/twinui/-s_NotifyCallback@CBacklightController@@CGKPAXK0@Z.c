/*
 * XREFs of ?s_NotifyCallback@CBacklightController@@CGKPAXK0@Z @ 0x102A9880
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __stdcall CBacklightController::s_NotifyCallback(_DWORD *a1, unsigned int a2, _BYTE *a3)
{
  char v3; // al
  int v5; // [esp-4h] [ebp-8h]
  const struct _GUID *v6; // [esp+0h] [ebp-4h]
  const struct _GUID *v7; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]
  const struct _GUID *savedregsa; // [esp+4h] [ebp+0h]

  if ( IsEqualGUID(v6, savedregs) )
  {
    v3 = a3[20];
    if ( *((_BYTE *)a1 + 1) != v3 || !*(_BYTE *)a1 )
    {
      v5 = a1[2];
      *(_BYTE *)a1 = 1;
      *((_BYTE *)a1 + 1) = v3;
      ((void (__thiscall *)(_DWORD, int))a1[1])(a1[1], v5);
    }
  }
  else if ( IsEqualGUID(v7, savedregsa) )
  {
    a1[5] = *((_DWORD *)a3 + 5);
  }
  return 0;
}
