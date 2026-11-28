/*
 * XREFs of ?SetProgress64@CProgressDialog@@UAGJ_K0@Z @ 0x69BC04C0
 * Callers:
 *     ?SetProgress@CProgressDialog@@UAGJKK@Z @ 0x69BC0510 (-SetProgress@CProgressDialog@@UAGJKK@Z.c)
 *     ?UpdateProgress@CProgressDialog@@UAGJ_K0@Z @ 0x69BC0D50 (-UpdateProgress@CProgressDialog@@UAGJ_K0@Z.c)
 *     ?_BeginAction@CProgressDialog@@AAEJK@Z @ 0x69BC0FE4 (-_BeginAction@CProgressDialog@@AAEJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CProgressDialog::SetProgress64(CProgressDialog *this, unsigned __int64 a2, unsigned __int64 a3)
{
  int v3; // esi
  LPARAM v5; // [esp+0h] [ebp-8h]

  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 9) + 12))(
         *(_DWORD *)(**((_DWORD **)this + 9) + 12),
         *((_DWORD *)this + 9),
         a2,
         HIDWORD(a2),
         a3,
         HIDWORD(a3));
  if ( !v3 )
    PostMessageW(*((HWND *)this + 13), 0x8007u, 0LL, v5);
  return v3;
}
