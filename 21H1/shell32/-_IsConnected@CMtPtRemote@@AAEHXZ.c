/*
 * XREFs of ?_IsConnected@CMtPtRemote@@AAEHXZ @ 0x69C52A49
 * Callers:
 *     ?GetDriveFlags@CMtPtRemote@@UAEHXZ @ 0x69C51FD0 (-GetDriveFlags@CMtPtRemote@@UAEHXZ.c)
 *     ?GetIcon@CMtPtRemote@@UAEIPAGK@Z @ 0x69C52030 (-GetIcon@CMtPtRemote@@UAEIPAGK@Z.c)
 *     ?GetTypeString@CMtPtRemote@@UAEXPAGK@Z @ 0x69C522C0 (-GetTypeString@CMtPtRemote@@UAEXPAGK@Z.c)
 *     ?IsDisconnectedNetDrive@CMtPtRemote@@UAEHXZ @ 0x69C52370 (-IsDisconnectedNetDrive@CMtPtRemote@@UAEHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateWNetGCStatus@CMtPtRemote@@AAEXXZ @ 0x69C52DDF (-_UpdateWNetGCStatus@CMtPtRemote@@AAEXXZ.c)
 */

int __usercall CMtPtRemote::_IsConnected@<eax>(CMtPtRemote *this@<ecx>, unsigned int a2@<edi>)
{
  int v3; // ebx
  int Connection3W; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-18h]
  int v7; // [esp+8h] [ebp-10h] BYREF
  char v8[8]; // [esp+Ch] [ebp-Ch] BYREF

  CMtPtRemote::_UpdateWNetGCStatus(this);
  v3 = 0;
  if ( !*((_DWORD *)this + 140) )
  {
    v7 = 4;
    *(_WORD *)v8 = 0;
    StringCchCopyW(3, v8, (unsigned __int16 *)this + 16, a2, v6);
    Connection3W = WNetGetConnection3W(v8, 0, 1, (char *)this + 568, &v7);
    *((_DWORD *)this + 141) = Connection3W;
    if ( !Connection3W )
      LOBYTE(v3) = *((_DWORD *)this + 142) != 1;
  }
  return v3;
}
