/*
 * XREFs of ?GetDefaultColumnState@CTasksFolder@@UEAAJIPEAK@Z @ 0x1803A9840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTasksFolder::GetDefaultColumnState(CTasksFolder *this, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx

  v3 = 0;
  if ( a2 >= 4 )
  {
    v4 = -2147024809;
  }
  else
  {
    v4 = 0;
    v3 = *((_DWORD *)&unk_1805F8CE4 + 8 * a2);
  }
  *a3 = v3;
  return v4;
}
