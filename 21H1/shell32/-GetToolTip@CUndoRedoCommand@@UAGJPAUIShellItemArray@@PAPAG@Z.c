/*
 * XREFs of ?GetToolTip@CUndoRedoCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69AF7780
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetUndoRedoText@@YGJPAGIHH@Z @ 0x69AF77E8 (-GetUndoRedoText@@YGJPAGIHH@Z.c)
 */

HRESULT __stdcall CUndoRedoCommand::GetToolTip(
        CUndoRedoCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **ppwsz)
{
  HRESULT result; // eax
  size_t v4; // [esp-4h] [ebp-624h]
  int v5; // [esp+0h] [ebp-620h]
  int psz[390]; // [esp+4h] [ebp-61Ch] BYREF

  LODWORD(v4) = 1560;
  memset(psz, 0, v4);
  result = GetUndoRedoText((unsigned __int16 *)2, *((_DWORD *)this + 5), v5, psz[0]);
  if ( result >= 0 )
    return SHStrDupW((LPCWSTR)psz, ppwsz);
  return result;
}
