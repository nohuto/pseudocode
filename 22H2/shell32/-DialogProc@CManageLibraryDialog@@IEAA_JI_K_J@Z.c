/*
 * XREFs of ?DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z @ 0x180445D88
 * Callers:
 *     ?s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180446B50 (-s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180446010 (-OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 */

__int64 __fastcall CManageLibraryDialog::DialogProc(
        CManageLibraryDialog *this,
        int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v5; // r10
  int v6; // edx
  int v7; // edx
  int v8; // edx

  result = 0LL;
  v5 = a3;
  v6 = a2 - 2;
  if ( !v6 )
    return CManageLibraryDialog::OnDestroy(this, a3, a4);
  v7 = v6 - 270;
  if ( !v7 )
    return CManageLibraryDialog::OnInitDialog(this, a3, a4);
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 != 1 )
      return result;
    v5 = (unsigned __int16)a3 & 0xFFF0;
  }
  return CManageLibraryDialog::OnCommand(this, v5, a4);
}
