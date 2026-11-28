/*
 * XREFs of ?AddShieldToMenuItem@@YGJPAUHMENU__@@IPAPAUHBITMAP__@@@Z @ 0x69CB5AEE
 * Callers:
 *     ?_DisableRemoveMenuItem@@YGXPAUHMENU__@@IHHPAPAUHBITMAP__@@@Z @ 0x698B2912 (-_DisableRemoveMenuItem@@YGXPAUHMENU__@@IHHPAPAUHBITMAP__@@@Z.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AAEHPAUHKEY__@@PAUHMENU__@@IPBUNEWOBJECTINFO@@@Z @ 0x69C7BD1A (-_InsertNewMenuItem@CNewMenu@@AAEHPAUHKEY__@@PAUHMENU__@@IPBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?LoadShield@@YGJPAPAUHBITMAP__@@@Z @ 0x698E1626 (-LoadShield@@YGJPAPAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z @ 0x698F561B (-SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z.c)
 */

HRESULT __userpurge AddShieldToMenuItem@<eax>(HBITMAP a1@<edx>, HMENU a2@<ecx>, HMENU a3, unsigned int a4, HBITMAP *a5)
{
  HRESULT Shield; // esi
  UINT v7; // ecx
  MENUITEMINFOW mii; // [esp+Ch] [ebp-38h] BYREF

  mii.hbmpItem = a1;
  Shield = LoadShield(a3);
  if ( Shield >= 0 )
  {
    SHEnableMenuCheckMarkOrBmp(a2);
    v7 = *(_DWORD *)a3;
    mii.cbSize = 48;
    mii.fMask = 128;
    mii.cch = v7;
    SetMenuItemInfoW(a2, (UINT)mii.hbmpItem, 0, &mii);
  }
  return Shield;
}
