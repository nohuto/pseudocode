/*
 * XREFs of ?_InitICIX@CShellExecute@@AAEJPAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z @ 0x6996A347
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AAEJPAUIContextMenu@@@Z @ 0x6996A253 (-_InvokeInProcExec@CShellExecute@@AAEJPAUIContextMenu@@@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ThunkStrToAnsi@@YGPADPBGPADI@Z @ 0x6996A479 (-ThunkStrToAnsi@@YGPADPBGPADI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CShellExecute::_InitICIX(CShellExecute *this, struct _CMINVOKECOMMANDINFOEX *a2, void **a3)
{
  DWORD v4; // ecx
  unsigned int v5; // ebx
  int v6; // eax
  const WCHAR *v7; // ecx
  const unsigned __int16 *v8; // esi
  int v9; // ebx
  const WCHAR *v11; // eax
  size_t v12; // [esp-4h] [ebp-20h]
  unsigned int v13; // [esp+0h] [ebp-1Ch]
  unsigned int v14; // [esp+0h] [ebp-1Ch]
  unsigned int v15; // [esp+0h] [ebp-1Ch]
  char *v16; // [esp+0h] [ebp-1Ch]
  char *v17; // [esp+0h] [ebp-1Ch]
  char *v18; // [esp+0h] [ebp-1Ch]
  unsigned int *v19; // [esp+4h] [ebp-18h]
  unsigned int *v20; // [esp+4h] [ebp-18h]
  void **v21; // [esp+4h] [ebp-18h]
  unsigned int v22; // [esp+4h] [ebp-18h]
  unsigned int v23; // [esp+4h] [ebp-18h]
  unsigned int v24; // [esp+4h] [ebp-18h]
  unsigned __int16 *cchBuf; // [esp+10h] [ebp-Ch]
  unsigned __int16 *v26; // [esp+14h] [ebp-8h]
  void *v27; // [esp+18h] [ebp-4h] BYREF

  LODWORD(v12) = 64;
  *a3 = 0;
  memset(a2, 0, v12);
  a2->cbSize = 64;
  a2->fMask = 17664;
  if ( (*((_DWORD *)this + 25) & 0x4000000) != 0 )
  {
    a2->fMask = 67126528;
    v4 = 603997440;
  }
  else
  {
    v4 = 536888576;
  }
  a2->hwnd = (HWND)*((_DWORD *)this + 17);
  a2->nShow = *((_DWORD *)this + 19);
  a2->lpVerbW = (LPCWSTR)*((_DWORD *)this + 13);
  a2->lpParametersW = (LPCWSTR)*((_DWORD *)this + 12);
  v11 = (const WCHAR *)*((_DWORD *)this + 36);
  if ( !v11 )
    v11 = &pszSubIdList;
  a2->lpDirectoryW = v11;
  if ( *((_DWORD *)this + 30) )
  {
    a2->ptInvoke = (POINT)*((_QWORD *)this + 10);
    a2->fMask = v4;
  }
  v5 = WideCharToMultiByte(0, 0, *((LPCWCH *)this + 13), -1, 0, 0, 0, 0);
  cchBuf = (unsigned __int16 *)v5;
  v6 = WideCharToMultiByte(0, 0, *((LPCWCH *)this + 12), -1, 0, 0, 0, 0);
  v7 = (const WCHAR *)*((_DWORD *)this + 36);
  v26 = (unsigned __int16 *)v6;
  if ( !v7 )
    v7 = &pszSubIdList;
  v8 = (const unsigned __int16 *)WideCharToMultiByte(0, 0, v7, -1, 0, 0, 0, 0);
  v9 = SizeTAdd((int)v26, v5, (int *)&v27, v13, v19);
  if ( v9 >= 0 )
  {
    v9 = SizeTAdd((int)v8, (unsigned int)v27, (int *)&v27, v14, v20);
    if ( v9 >= 0 )
    {
      v9 = 0;
      if ( v27 )
      {
        v9 = CTLocalAllocPolicy::Alloc(64, v27, a3, v15, v21);
        if ( v9 >= 0 )
        {
          a2->lpVerb = ThunkStrToAnsi(cchBuf, v16, v22);
          a2->lpParameters = ThunkStrToAnsi(v26, v17, v23);
          a2->lpDirectory = ThunkStrToAnsi(v8, v18, v24);
        }
      }
    }
  }
  return v9;
}
