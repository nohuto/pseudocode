/*
 * XREFs of ?s_FindMonitorCallback@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100A5020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CImmersiveMonitorManager::s_FindMonitorCallback(const WCHAR *p, void *pData)
{
  int v2; // eax
  const WCHAR *v3; // edi
  bool v4; // zf
  BOOL result; // eax
  int v6; // eax
  int v7; // eax
  int v8; // edx

  v2 = *((_DWORD *)pData + 1);
  if ( !v2 )
  {
    v3 = p;
    v4 = *((_DWORD *)pData + 2) == *(_DWORD *)p;
    goto LABEL_3;
  }
  v6 = v2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v3 = p;
        v4 = CompareStringOrdinal(*((LPCWCH *)pData + 2), -1, p + 36, -1, 1) == 2;
LABEL_3:
        if ( v4 )
        {
LABEL_4:
          result = 0;
LABEL_5:
          *(_DWORD *)pData = v3;
          return result;
        }
      }
    }
    else
    {
      v3 = p;
      if ( *((_BYTE *)p + 17) && *((_BYTE *)p + 28) )
        goto LABEL_4;
    }
    return 1;
  }
  v3 = p;
  v8 = **((_DWORD **)pData + 2);
  result = v8 != *((_DWORD *)p + 1);
  if ( v8 == *((_DWORD *)p + 1) )
    goto LABEL_5;
  return result;
}
