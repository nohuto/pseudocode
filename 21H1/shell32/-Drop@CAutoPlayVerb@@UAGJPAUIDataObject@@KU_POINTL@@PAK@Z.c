/*
 * XREFs of ?Drop@CAutoPlayVerb@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69ACAA30
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DataObj_GetPath@@YGJPAUIDataObject@@PAGI@Z @ 0x69A73143 (-DataObj_GetPath@@YGJPAUIDataObject@@PAGI@Z.c)
 *     _SHChangeNotifyAutoplayDrive@4 @ 0x69AB4F70 (_SHChangeNotifyAutoplayDrive@4.c)
 */

int __stdcall CAutoPlayVerb::Drop(
        CAutoPlayVerb *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int result; // eax
  unsigned __int16 *v6[2]; // [esp+0h] [ebp-Ch] BYREF

  *a5 = 1;
  result = DataObj_GetPath((CHAR *)v6, (int)a2, (struct IDataObject *)4, v6[0], (unsigned int)v6[1]);
  if ( result >= 0 )
    return SHChangeNotifyAutoplayDrive((const WCHAR *)v6);
  return result;
}
