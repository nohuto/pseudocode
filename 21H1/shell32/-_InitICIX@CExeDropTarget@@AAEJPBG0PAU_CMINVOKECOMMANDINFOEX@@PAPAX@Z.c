/*
 * XREFs of ?_InitICIX@CExeDropTarget@@AAEJPBG0PAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z @ 0x69B601C2
 * Callers:
 *     ?_InvokeContextMenu@CExeDropTarget@@AAEJPAUIContextMenu@@PBG1@Z @ 0x69B60287 (-_InvokeContextMenu@CExeDropTarget@@AAEJPAUIContextMenu@@PBG1@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ThunkStrToAnsi@@YGPADPBGPADI@Z @ 0x6996A479 (-ThunkStrToAnsi@@YGPADPBGPADI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CExeDropTarget::_InitICIX(
        CExeDropTarget *this,
        const unsigned __int16 *lpWideCharStr,
        const unsigned __int16 *a3,
        struct _CMINVOKECOMMANDINFOEX *a4,
        void **a5)
{
  int v5; // edi
  CHAR *v6; // esi
  char *v7; // eax
  const WCHAR *lpDirectoryW; // ecx
  size_t v10; // [esp-4h] [ebp-1Ch]
  unsigned int v11; // [esp+0h] [ebp-18h]
  unsigned int v12; // [esp+0h] [ebp-18h]
  char *v13; // [esp+0h] [ebp-18h]
  char *v14; // [esp+0h] [ebp-18h]
  unsigned int *v15; // [esp+4h] [ebp-14h]
  void **v16; // [esp+4h] [ebp-14h]
  unsigned int v17; // [esp+4h] [ebp-14h]
  unsigned int v18; // [esp+4h] [ebp-14h]
  unsigned __int16 *v19; // [esp+Ch] [ebp-Ch]
  unsigned __int16 *cchBuf; // [esp+10h] [ebp-8h]
  void *v21; // [esp+14h] [ebp-4h] BYREF

  LODWORD(v10) = 64;
  *a5 = 0;
  memset(a4, 0, v10);
  a4->cbSize = 64;
  a4->fMask = 16640;
  a4->nShow = 1;
  a4->lpParametersW = lpWideCharStr;
  a4->lpDirectoryW = a3;
  cchBuf = (unsigned __int16 *)WideCharToMultiByte(0, 0, lpWideCharStr, -1, 0, 0, 0, 0);
  v19 = (unsigned __int16 *)WideCharToMultiByte(0, 0, a3, -1, 0, 0, 0, 0);
  v5 = SizeTAdd((int)v19, (unsigned int)cchBuf, (int *)&v21, v11, v15);
  if ( v5 >= 0 )
  {
    v5 = 0;
    if ( v21 )
    {
      v5 = CTLocalAllocPolicy::Alloc(64, v21, a5, v12, v16);
      if ( v5 >= 0 )
      {
        v6 = (CHAR *)*a5;
        v7 = ThunkStrToAnsi((CHAR *)*a5, a4->lpParametersW, cchBuf, v13, v17);
        lpDirectoryW = a4->lpDirectoryW;
        a4->lpParameters = v7;
        a4->lpDirectory = ThunkStrToAnsi((CHAR *)cchBuf + (_DWORD)v6, lpDirectoryW, v19, v14, v18);
      }
    }
  }
  return v5;
}
