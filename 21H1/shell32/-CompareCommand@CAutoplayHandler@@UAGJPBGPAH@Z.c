/*
 * XREFs of ?CompareCommand@CAutoplayHandler@@UAGJPBGPAH@Z @ 0x69B4DBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoplayHandler::CompareCommand(CAutoplayHandler *this, PCWSTR psz1, int *a3)
{
  int v3; // eax
  int v4; // ecx

  v3 = *((_DWORD *)this + 8);
  if ( psz1 )
  {
    if ( v3 )
    {
      v4 = StrCmpIW(psz1, *((PCWSTR *)this + 8));
      goto LABEL_7;
    }
LABEL_6:
    v4 = 1;
    goto LABEL_7;
  }
  if ( v3 )
    goto LABEL_6;
  v4 = 0;
LABEL_7:
  *a3 = v4;
  return 0;
}
