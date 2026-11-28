/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140093984
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140093104 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     EasLogonS4UAux @ 0x140093618 (EasLogonS4UAux.c)
 *     GetConnectedAccountUserInfo @ 0x1400939DC (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x140093FCC (GetLockoutUserInfoFromAuthInfoActual.c)
 *     GetLockoutUserInfoFromToken @ 0x1400941F8 (GetLockoutUserInfoFromToken.c)
 *     ParseUserInfo @ 0x140094AD0 (ParseUserInfo.c)
 *     GetLockoutCounter @ 0x14009B914 (GetLockoutCounter.c)
 *     GetUserStateKeyName @ 0x14009BAAC (GetUserStateKeyName.c)
 *     SetLockoutCounter @ 0x14009C6F8 (SetLockoutCounter.c)
 * Callees:
 *     ??$FreeHeap@PEAG@@YAXPEAG@Z @ 0x140092EFC (--$FreeHeap@PEAG@@YAXPEAG@Z.c)
 */

void __fastcall CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    FreeHeap<unsigned short *>(v2);
    *a1 = 0LL;
  }
}
