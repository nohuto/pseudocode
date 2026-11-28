/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6555a9a7d91daea31c81a879c5c5630c_____lambda_6555a9a7d91daea31c81a879c5c5630c___ @ 0x1009F10B
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6555a9a7d91daea31c81a879c5c5630c___ @ 0x1009F0B1 (Windows--Internal--ComTaskPool--QueueTask__lambda_6555a9a7d91daea31c81a879c5c5630c___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6555a9a7d91daea31c81a879c5c5630c_____lambda_6555a9a7d91daea31c81a879c5c5630c___(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  char v6; // al
  _DWORD *v7; // ebx

  *a1 = 0;
  v4 = operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5[3] = 0;
    if ( v5 + 3 != a2 )
    {
      v5[3] = *a2;
      *a2 = 0;
    }
    v6 = *((_BYTE *)a2 + 4);
    v7 = a2 + 2;
    *((_BYTE *)v5 + 16) = v6;
    v5[5] = 0;
    if ( v5 + 5 != v7 )
    {
      v5[5] = *v7;
      *v7 = 0;
    }
    *v5 = &off_100023B4;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
