/*
 * XREFs of ?GetBOOL@CImmersiveSettingsCache@@UAGJW4SETTING_IDENTIFIER@@PAH@Z @ 0x100E46D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveSettingsCache::GetBOOL(int a1, int a2, _DWORD *a3)
{
  int v3; // edi
  int v4; // eax

  AcquireSRWLockShared((PSRWLOCK)(a1 + 56));
  v3 = 0;
  *a3 = 0;
  switch ( a2 )
  {
    case 0:
      v4 = *(unsigned __int8 *)(a1 + 60);
      goto LABEL_9;
    case 1:
      v4 = *(unsigned __int8 *)(a1 + 66);
      goto LABEL_9;
    case 3:
      v4 = *(unsigned __int8 *)(a1 + 62);
      goto LABEL_9;
    case 4:
      v4 = *(unsigned __int8 *)(a1 + 61);
      goto LABEL_9;
    case 5:
      v4 = *(unsigned __int8 *)(a1 + 63);
      goto LABEL_9;
    case 6:
      v4 = *(unsigned __int8 *)(a1 + 64);
      goto LABEL_9;
    case 7:
      v4 = *(unsigned __int8 *)(a1 + 65);
LABEL_9:
      *a3 = v4;
      goto LABEL_10;
  }
  v3 = -2147467259;
LABEL_10:
  if ( a1 != -56 )
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 56));
  return v3;
}
