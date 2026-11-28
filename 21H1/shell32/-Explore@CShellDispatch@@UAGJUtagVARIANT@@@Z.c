/*
 * XREFs of ?Explore@CShellDispatch@@UAGJUtagVARIANT@@@Z @ 0x69CC9BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteFolder@CShellDispatch@@IAEJUtagVARIANT@@PBG@Z @ 0x69CC9B06 (-ExecuteFolder@CShellDispatch@@IAEJUtagVARIANT@@PBG@Z.c)
 */

int __stdcall CShellDispatch::Explore(CShellDispatch *this, struct tagVARIANT a2)
{
  struct tagVARIANT v3; // [esp-14h] [ebp-1Ch]

  *(_DWORD *)&v3.vt = L"explore";
  *(_QWORD *)&v3.decVal.Hi32 = *(_QWORD *)&a2.vt;
  v3.cyVal.Hi = a2.lVal;
  return CShellDispatch::ExecuteFolder(this, v3, (const unsigned __int16 *)a2.cyVal.Hi);
}
