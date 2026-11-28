/*
 * XREFs of ?GetCurrentView@COpenControlPanel@@UAGJPAW4CPVIEW@@@Z @ 0x69AF0B60
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_GetPreferredView@@YG?AW4CPVIEW@@XZ @ 0x698A560B (-CPL_GetPreferredView@@YG-AW4CPVIEW@@XZ.c)
 */

int __thiscall COpenControlPanel::GetCurrentView(void *ecx0, COpenControlPanel *this, enum CPVIEW *a3)
{
  int v3; // esi
  enum CPVIEW v4; // eax

  v3 = 0;
  if ( !a3 )
    return -2147024809;
  LOBYTE(v4) = CPL_GetPreferredView(ecx0);
  *a3 = v4;
  return v3;
}
