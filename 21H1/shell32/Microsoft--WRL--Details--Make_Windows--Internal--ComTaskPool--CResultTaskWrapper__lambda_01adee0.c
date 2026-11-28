/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_01adee06db5a4eebd69b039dad2ba595____long_&__lambda_01adee06db5a4eebd69b039dad2ba595___ @ 0x69989B8B
 * Callers:
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_01adee06db5a4eebd69b039dad2ba595____0 @ 0x69989BFF (Windows--Internal--ComTaskPool--RunSynchronousTaskOnMTA__lambda_01adee06db5a4eebd69b_ea_69989BFF.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_01adee06db5a4eebd69b039dad2ba595____long____lambda_01adee06db5a4eebd69b039dad2ba595___(
        int *a1,
        int a2,
        _DWORD *a3)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  _DWORD *v8; // [esp+Ch] [ebp-4h]

  *a1 = 0;
  v4 = operator new(0x1Cu);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5[3] = *a3;
    v5[4] = a3[1];
    v5[5] = a3[2];
    *v8 = &off_6980E278;
    v8[6] = a2;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = (int)v8;
  }
  return a1;
}
