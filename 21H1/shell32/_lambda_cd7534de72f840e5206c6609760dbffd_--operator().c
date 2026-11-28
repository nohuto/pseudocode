/*
 * XREFs of _lambda_cd7534de72f840e5206c6609760dbffd_::operator() @ 0x69B9A274
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_cd7534de72f840e5206c6609760dbffd___lambda_db2e5d901a72eb71c853adb23c2622d5___ @ 0x69B99647 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_cd7534de72f840e5206c6609760dbffd___lambda_db.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall lambda_cd7534de72f840e5206c6609760dbffd_::operator()(_DWORD **this, unsigned int a2, _DWORD *a3)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(**this + 32) + 64))(
             *(_DWORD *)(**(_DWORD **)(**this + 32) + 64),
             *(_DWORD *)(**this + 32),
             a2,
             *this[1],
             *this[2],
             *this[3]);
  if ( result >= 0 )
    *a3 = a2 + *(_DWORD *)*this[3];
  return result;
}
