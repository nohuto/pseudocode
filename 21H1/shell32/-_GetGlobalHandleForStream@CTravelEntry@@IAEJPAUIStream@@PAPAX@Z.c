/*
 * XREFs of ?_GetGlobalHandleForStream@CTravelEntry@@IAEJPAUIStream@@PAPAX@Z @ 0x698E1827
 * Callers:
 *     ?Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z @ 0x698E171C (-Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CTravelEntry::_GetGlobalHandleForStream(CTravelEntry *this, struct IStream *pstm, void **phglobal)
{
  HRESULT HGlobalFromStream; // ebx
  HGLOBAL v4; // eax
  UINT v6; // [esp+0h] [ebp-60h]
  unsigned int v7; // [esp+10h] [ebp-50h] BYREF
  SIZE_T dwBytes; // [esp+18h] [ebp-48h]

  *phglobal = 0;
  HGlobalFromStream = GetHGlobalFromStream(pstm, phglobal);
  if ( HGlobalFromStream >= 0
    && ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, STATSTG *, DWORD), struct IStream *, unsigned int *, int))pstm->Stat)(
         pstm->Stat,
         pstm,
         &v7,
         1) >= 0 )
  {
    v4 = GlobalReAlloc(*phglobal, (unsigned int)dwBytes | 0x200000000LL, v6);
    if ( v4 )
      *phglobal = v4;
  }
  return HGlobalFromStream;
}
