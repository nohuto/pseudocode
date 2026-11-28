/*
 * XREFs of ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PAG@Details@WRL@Microsoft@@YGJPAPAUIAssocHandler@@$$QAPAG@Z @ 0x10283233
 * Callers:
 *     _lambda_7b290990677e129c928a30123abadae4_::operator() @ 0x10283F7D (_lambda_7b290990677e129c928a30123abadae4_--operator().c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@123@ABU_GUID@@PAPAX@Z @ 0x10282CC8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAs_ea_10282CC8.c)
 *     ??0CallingAppHandler@@QAE@XZ @ 0x10283CA5 (--0CallingAppHandler@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10286CE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@U.c)
 *     ?RuntimeClassInitialize@CallingAppHandler@@QAEJPBG@Z @ 0x10286E5B (-RuntimeClassInitialize@CallingAppHandler@@QAEJPBG@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CallingAppHandler,IAssocHandler,unsigned short *>(
        _DWORD *a1,
        const unsigned __int16 **a2)
{
  CallingAppHandler *v4; // eax
  int v5; // esi
  CallingAppHandler *v6; // edi

  *a1 = 0;
  v4 = (CallingAppHandler *)operator new(0x1Cu);
  if ( !v4 )
    return -2147024882;
  v6 = CallingAppHandler::CallingAppHandler(v4);
  v5 = CallingAppHandler::RuntimeClassInitialize(v6, *a2);
  if ( v5 >= 0 )
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>>(
           (int)v6,
           &_GUID_f04061ac_1659_4a3f_a954_775aa57fc083,
           a1);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>::Release(v6);
  return v5;
}
